console.log('=== NeoAI Chat JavaScript Loading ===');

let messageCount = 0;
let selectedModel = 'premium';
let selectedAgent = 'graph';
let selectedSubmode = 'execute';
let isGenerating = false;
let currentConversationId = null;
let conversations = [];

// Live pricing tracking
let currentQueryCost = 0;
let currentTokenCount = 0;
let currentStepCount = 0;
let costWarningThreshold = 0.20; // $0.20
let costDangerThreshold = 1.00;  // $1.00

// @ mention system variables
let mentionDropdown = null;
let currentMentionStart = -1;
let filteredBlueprints = [];
let selectedMentionIndex = -1;

// Blueprint list - will be populated from real files
let availableBlueprints = [];

// Context management
let activeContexts = [];

// JavaScript handler for receiving blueprints from C++ callback
window.setBlueprintsFromCallback = function(blueprintsArray) {
    console.log('setBlueprintsFromCallback called with:', blueprintsArray);
    if (Array.isArray(blueprintsArray)) {
        availableBlueprints = blueprintsArray;
        console.log('Loaded', availableBlueprints.length, 'blueprints via callback:', availableBlueprints);
    } else {
        console.error('setBlueprintsFromCallback received non-array:', typeof blueprintsArray, blueprintsArray);
        availableBlueprints = [];
    }
};

// Function to load blueprints from Unreal Engine using callback approach
function loadBlueprints() {
    console.log('loadBlueprints() called - using callback approach');
    
    try {
        // Use the new callback-based approach to bypass UE array conversion issues
        if (typeof ue !== 'undefined' && ue.neoai && ue.neoai.getblueprintscallback) {
            console.log('Calling ue.neoai.getblueprintscallback() - this will trigger setBlueprintsFromCallback');
            ue.neoai.getblueprintscallback();
        } else {
            console.warn('Callback method not available, falling back to direct method');
            
            // Fallback to original approach with debugging
            if (typeof ue !== 'undefined' && ue.neoai && ue.neoai.getblueprints) {
                console.log('Calling ue.neoai.getblueprints() as fallback');
                try {
                    const blueprints = ue.neoai.getblueprints();
                    console.log('Raw blueprints result:', blueprints);
                    console.log('Type of blueprints:', typeof blueprints);
                    console.log('Is Array?:', Array.isArray(blueprints));
                    
                    if (Array.isArray(blueprints)) {
                        availableBlueprints = blueprints;
                        console.log('Loaded', availableBlueprints.length, 'blueprints:', availableBlueprints);
                    } else if (blueprints && typeof blueprints === 'object') {
                        console.warn('Blueprints result is an object, trying to convert:', blueprints);
                        
                        if (blueprints.length !== undefined) {
                            availableBlueprints = Array.from(blueprints);
                            console.log('Converted array-like object, loaded', availableBlueprints.length, 'blueprints');
                        } else if (Object.keys(blueprints).length > 0) {
                            const keys = Object.keys(blueprints);
                            availableBlueprints = keys.map(key => blueprints[key]).filter(value => typeof value === 'string');
                            console.log('Converted object values, loaded', availableBlueprints.length, 'blueprints:', availableBlueprints);
                        } else {
                            console.warn('Cannot convert object to array - no usable data');
                            availableBlueprints = [];
                        }
                    } else {
                        console.warn('Blueprints result is not an array:', blueprints);
                        availableBlueprints = [];
                    }
                } catch (error) {
                    console.error('Error calling ue.neoai.getblueprints():', error);
                    availableBlueprints = [];
                }
            } else {
                console.warn('Unreal Engine blueprint API not available');
                console.warn('typeof ue:', typeof ue);
                if (ue && ue.neoai) {
                    console.warn('Available methods:', Object.keys(ue.neoai));
                }
            }
        }
    } catch (error) {
        console.error('Failed to load blueprints:', error);
        availableBlueprints = [];
    }
}

// DOM elements
const messagesContainer = document.getElementById('chatMessages');
const messageInput = document.getElementById('messageInput');
const sendButton = document.getElementById('sendButton');
const statusIndicator = document.getElementById('statusIndicator');
const welcomeMessage = document.getElementById('welcomeMessage');
const highlightLayer = document.getElementById('highlightLayer');

// Live pricing tracking for messages
let activeQueryCost = 0;
let activeInputTokens = 0;
let activeOutputTokens = 0;

// Context elements
const contextDisplay = document.getElementById('contextDisplay');
const contextItems = document.getElementById('contextItems');
const contextClearAll = document.getElementById('contextClearAll');

// Dropdown elements
const modelButton = document.getElementById('modelButton');
const modelDropdown = document.getElementById('modelDropdown');
const agentButton = document.getElementById('agentButton');
const agentDropdown = document.getElementById('agentDropdown');
const submodeButton = document.getElementById('submodeButton');
const submodeDropdown = document.getElementById('submodeDropdown');
const submodeSelector = document.getElementById('submodeSelector');

// Sidebar elements
const sidebar = document.getElementById('sidebar');
const sidebarToggle = document.getElementById('sidebarToggle');
const sidebarToggleCollapsed = document.getElementById('sidebarToggleCollapsed');
const newChatButton = document.getElementById('newChatButton');
const conversationList = document.getElementById('conversationList');

// Settings elements (for future use)
const settingsButton = document.getElementById('settingsButton');

// Context menu elements
const contextMenu = document.getElementById('contextMenu');

// Handle suggestion clicks
function insertSuggestion(text) {
    messageInput.value = text;
    messageInput.focus();
    // Auto-resize the textarea if needed
    messageInput.style.height = 'auto';
    messageInput.style.height = Math.min(messageInput.scrollHeight, 120) + 'px';
}

// Initialize context menu
function initializeContextMenu() {
    // Multiple layers of context menu prevention
    const preventContext = function(e) {
        e.preventDefault();
        e.stopPropagation();
        e.stopImmediatePropagation();
        
        const x = e.clientX;
        const y = e.clientY;
        
        contextMenu.style.left = x + 'px';
        contextMenu.style.top = y + 'px';
        contextMenu.classList.add('show');
        
        // Adjust position if menu goes outside viewport
        setTimeout(() => {
            const rect = contextMenu.getBoundingClientRect();
            if (rect.right > window.innerWidth) {
                contextMenu.style.left = (x - rect.width) + 'px';
            }
            if (rect.bottom > window.innerHeight) {
                contextMenu.style.top = (y - rect.height) + 'px';
            }
        }, 0);
        
        return false;
    };
    
    // Add multiple event listeners to catch context menu at different levels
    document.addEventListener('contextmenu', preventContext, true);
    document.addEventListener('contextmenu', preventContext, false);
    document.body.addEventListener('contextmenu', preventContext, true);
    document.body.addEventListener('contextmenu', preventContext, false);
    
    // Also prevent on right mouse button
    document.addEventListener('mousedown', function(e) {
        if (e.button === 2) { // Right mouse button
            e.preventDefault();
            e.stopPropagation();
        }
    }, true);
    
    document.addEventListener('mouseup', function(e) {
        if (e.button === 2) { // Right mouse button
            preventContext(e);
        }
    }, true);
    
    // Hide context menu on click elsewhere
    document.addEventListener('click', function(e) {
        if (!contextMenu.contains(e.target)) {
            contextMenu.classList.remove('show');
        }
    });
    
    // Hide context menu on escape key
    document.addEventListener('keydown', function(e) {
        if (e.key === 'Escape') {
            contextMenu.classList.remove('show');
        }
    });
}

// Initialize dropdowns
function initializeDropdowns() {
    
    // Model selector
    modelButton.addEventListener('click', function(e) {
        e.preventDefault();
        e.stopPropagation();
        toggleDropdown('model');
    });
    
    // Agent selector  
    agentButton.addEventListener('click', function(e) {
        e.preventDefault();
        e.stopPropagation();
        toggleDropdown('agent');
    });
    
    // Sub-mode selector
    submodeButton.addEventListener('click', function(e) {
        e.preventDefault();
        e.stopPropagation();
        toggleDropdown('submode');
    });
    
    // Handle dropdown selections
    modelDropdown.addEventListener('click', function(e) {
        e.preventDefault();
        e.stopPropagation();
        
        // Handle regular dropdown item clicks
        const item = e.target.closest('.dropdown-item');
        if (item && item.dataset.value && !item.classList.contains('disabled')) {
            selectModel(item.dataset.value);
            closeAllDropdowns();
        }
    });
    
    agentDropdown.addEventListener('click', function(e) {
        e.preventDefault();
        e.stopPropagation();
        const item = e.target.closest('.dropdown-item');
        if (item && !item.classList.contains('disabled')) {
            selectAgent(item.dataset.value);
        }
    });
    
    submodeDropdown.addEventListener('click', function(e) {
        e.preventDefault();
        e.stopPropagation();
        const item = e.target.closest('.dropdown-item');
        if (item && !item.classList.contains('disabled')) {
            selectSubmode(item.dataset.value);
        }
    });
    
    // Close dropdowns when clicking outside
    document.addEventListener('click', function(e) {
        // Check if click is outside all dropdowns
        const isClickInsideDropdown = e.target.closest('.model-selector, .agent-selector, .submode-selector');
        if (!isClickInsideDropdown) {
            closeAllDropdowns();
        }
    });
}

function toggleDropdown(type) {
    const dropdowns = { model: modelDropdown, agent: agentDropdown, submode: submodeDropdown };
    const currentDropdown = dropdowns[type];
    
    // Close all other dropdowns
    Object.keys(dropdowns).forEach(key => {
        if (key !== type) {
            dropdowns[key].classList.remove('show');
        }
    });
    
    // Toggle current dropdown
    currentDropdown.classList.toggle('show');
}

function closeAllDropdowns() {
    modelDropdown.classList.remove('show');
    agentDropdown.classList.remove('show');
    submodeDropdown.classList.remove('show');
}

function selectModel(value) {
    selectedModel = value;
    
    // Update button display
    const modelData = {
        'premium': { name: 'Premium', reliability: 'Most reliable' },
        'reasoning': { name: 'Reasoning', reliability: 'Advanced reasoning' },
        'standard': { name: 'Standard', reliability: 'Balanced performance' },
        'lite': { name: 'Lite', reliability: 'Fast & lightweight' }
    };
    
    const data = modelData[value];
    modelButton.innerHTML = `
        <span class="selector-label">${data.name}</span>
        <span class="selector-arrow">▼</span>
    `;
    
    
    // Remove any special styling for simplicity
    modelButton.classList.remove('max-selected');
    
    // Update selected state - remove from all items
    modelDropdown.querySelectorAll('.dropdown-item, .provider-item').forEach(item => {
        item.classList.remove('selected');
    });
    
    // Add selected to the chosen provider item
    const selectedItem = modelDropdown.querySelector(`[data-value="${value}"]`);
    if (selectedItem) {
        selectedItem.classList.add('selected');
        // Also mark the parent dropdown item as selected if it's a provider item
        const parentDropdownItem = selectedItem.closest('.dropdown-item');
        if (parentDropdownItem) {
            parentDropdownItem.classList.add('selected');
        }
    }
    
    // Update selected state for submenu items
    modelDropdown.querySelectorAll('.provider-item').forEach(item => {
        item.classList.toggle('selected', item.dataset.value === value);
    });
    
    // Send to backend and save to UE Saved folder
    if (ue && ue.neoai) {
        console.log('Setting selected model to:', value);
        ue.neoai.setselectedmodel(value);
        // Save selection to UE Saved folder
        if (ue.neoai.savesetting) {
            ue.neoai.savesetting('selectedModel', value);
        }
    } else {
        console.error('NeoAI interface not available for model selection');
    }
    
    closeAllDropdowns();
}

function selectAgent(value) {
    selectedAgent = value;
    
    // Update button display
    const agentData = {
        auto: { icon: '🔀', name: 'Auto' },
        graph: { icon: '📊', name: 'Graph' },
        'graph-v2': { icon: '📊', name: 'Graph v2' },
        data: { icon: '📋', name: 'Data Management' },
        behavior: { icon: '🌳', name: 'Behavior Tree' },
        material: { icon: '🎨', name: 'Material' },
        widget: { icon: '📱', name: 'Widget UI' },
        input: { icon: '🎮', name: 'Input Agent' },
        level: { icon: '🏗️', name: 'Level Design' }
    };
    
    const data = agentData[value];
    agentButton.innerHTML = `
        <span class="selector-label">${data.name}</span>
        <span class="selector-arrow">▼</span>
    `;
    
    // Update selected state
    agentDropdown.querySelectorAll('.dropdown-item').forEach(item => {
        item.classList.toggle('selected', item.dataset.value === value);
    });
    
    // Show/hide sub-mode selector based on agent selection
    // For now, show submode selector for all agents
    submodeSelector.classList.add('show');
    
    // Update welcome screen for the new agent
    if (window.welcomeManager) {
        welcomeManager.updateWelcomeScreen(value);
    }
    
    // Send to backend and save to UE Saved folder
    if (ue && ue.neoai) {
        console.log('Setting selected agent to:', value);
        ue.neoai.setselectedagent(value);
        // Save selection to UE Saved folder
        if (ue.neoai.savesetting) {
            ue.neoai.savesetting('selectedAgent', value);
        }
        // Also send submode if auto is selected
        if (value === 'auto') {
            ue.neoai.setselectedsubmode(selectedSubmode);
        }
    } else {
        console.error('NeoAI interface not available for agent selection');
    }
    
    closeAllDropdowns();
}

function selectSubmode(value) {
    selectedSubmode = value;
    
    // Update button display
    const submodeData = {
        chat: { icon: '💬', name: 'Chat' },
        execute: { icon: '⚡', name: 'Execute' }
    };
    
    const data = submodeData[value];
    submodeButton.innerHTML = `
        <span class="selector-label">${data.name}</span>
        <span class="selector-arrow">▼</span>
    `;
    
    // Update selected state
    submodeDropdown.querySelectorAll('.dropdown-item').forEach(item => {
        item.classList.toggle('selected', item.dataset.value === value);
    });
    
    // Hide/show model selector based on submode
    const modelSelector = document.querySelector('.model-selector');
    if (modelSelector) {
        if (value === 'chat') {
            modelSelector.style.display = 'none';
        } else {
            modelSelector.style.display = 'block';
        }
    }
    
    // Send to backend and save to UE Saved folder
    if (ue && ue.neoai) {
        console.log('Setting selected sub-mode to:', value);
        ue.neoai.setselectedsubmode(value);
        // Save selection to UE Saved folder
        if (ue.neoai.savesetting) {
            ue.neoai.savesetting('selectedSubmode', value);
        }
    } else {
        console.error('NeoAI interface not available for sub-mode selection');
    }
    
    closeAllDropdowns();
}

// Initialize sidebar
function initializeSidebar() {
    // Start with sidebar collapsed by default
    sidebar.classList.add('collapsed');
    sidebarToggle.textContent = '▶';
    
    // Sidebar toggle (expanded state)
    sidebarToggle.addEventListener('click', function() {
        sidebar.classList.toggle('collapsed');
        // Update toggle arrow
        sidebarToggle.textContent = sidebar.classList.contains('collapsed') ? '▶' : '◀';
    });
    
    // Sidebar toggle (collapsed state)
    sidebarToggleCollapsed.addEventListener('click', function() {
        sidebar.classList.toggle('collapsed');
        // Update toggle arrow
        sidebarToggle.textContent = sidebar.classList.contains('collapsed') ? '▶' : '◀';
    });
    
    // New chat button
    newChatButton.addEventListener('click', function() {
        startNewChat();
    });
    
    // Conversation selection and deletion
    conversationList.addEventListener('click', function(e) {
        if (e.target.classList.contains('conversation-delete')) {
            e.stopPropagation();
            const item = e.target.closest('.conversation-item');
            if (item) {
                deleteConversation(item);
            }
        } else {
            const item = e.target.closest('.conversation-item');
            if (item) {
                selectConversation(item);
            }
        }
    });
}

function startNewChat() {
    // Clear current chat
    clearChat();
    
    // Remove active state from all conversations
    conversationList.querySelectorAll('.conversation-item').forEach(item => {
        item.classList.remove('active');
    });
    
    // Add new conversation to list
    const now = new Date();
    const timeString = now.toLocaleString('en-US', {
        month: '2-digit',
        day: '2-digit',
        hour: '2-digit',
        minute: '2-digit',
        hour12: false
    });
    
    const newConversation = document.createElement('div');
    newConversation.className = 'conversation-item active';
    newConversation.innerHTML = `
        <div class="conversation-content">
            <div class="conversation-title">New Chat</div>
            <div class="conversation-meta">${timeString} • 0 msgs</div>
        </div>
        <button class="conversation-delete">❌</button>
    `;
    
    conversationList.insertBefore(newConversation, conversationList.firstChild);
}

function refreshConversations() {
    console.log('Refreshing conversations...');
    
    // Show loading state
    showConversationsLoading();
    
    // Call backend to reload conversations
    if (ue && ue.neoai) {
        ue.neoai.loadconversations();
    } else {
        console.error('NeoAI interface not available for refresh');
        showConversationsError();
    }
}

function showConversationsLoading() {
    const conversationList = document.getElementById('conversationList');
    const loading = document.getElementById('conversationsLoading');
    const empty = document.getElementById('conversationsEmpty');
    const error = document.getElementById('conversationsError');
    
    // Hide all conversation items
    const items = conversationList.querySelectorAll('.conversation-item');
    items.forEach(item => item.style.display = 'none');
    
    // Show loading, hide others
    if (loading) loading.style.display = 'block';
    if (empty) empty.style.display = 'none';
    if (error) error.style.display = 'none';
    
    // Disable refresh button
    const refreshBtn = document.getElementById('refreshConversationsButton');
    if (refreshBtn) {
        refreshBtn.disabled = true;
        refreshBtn.style.opacity = '0.5';
    }
}

function showConversationsEmpty() {
    const loading = document.getElementById('conversationsLoading');
    const empty = document.getElementById('conversationsEmpty');
    const error = document.getElementById('conversationsError');
    
    if (loading) loading.style.display = 'none';
    if (empty) empty.style.display = 'block';
    if (error) error.style.display = 'none';
    
    // Re-enable refresh button
    enableRefreshButton();
}

function showConversationsError() {
    const loading = document.getElementById('conversationsLoading');
    const empty = document.getElementById('conversationsEmpty');
    const error = document.getElementById('conversationsError');
    
    if (loading) loading.style.display = 'none';
    if (empty) empty.style.display = 'none';
    if (error) error.style.display = 'block';
    
    // Re-enable refresh button
    enableRefreshButton();
}

function hideConversationsStates() {
    const loading = document.getElementById('conversationsLoading');
    const empty = document.getElementById('conversationsEmpty');
    const error = document.getElementById('conversationsError');
    
    if (loading) loading.style.display = 'none';
    if (empty) empty.style.display = 'none';
    if (error) error.style.display = 'none';
    
    // Re-enable refresh button
    enableRefreshButton();
}

function enableRefreshButton() {
    const refreshBtn = document.getElementById('refreshConversationsButton');
    if (refreshBtn) {
        refreshBtn.disabled = false;
        refreshBtn.style.opacity = '1';
    }
}

function deleteAllConversations() {
    if (confirm('Are you sure you want to delete all conversations?')) {
        conversationList.innerHTML = '';
        clearChat();
        console.log('All conversations deleted');
    }
}

function deleteConversation(conversationItem) {
    if (confirm('Are you sure you want to delete this conversation?')) {
        const isActive = conversationItem.classList.contains('active');
        conversationItem.remove();
        
        // If we deleted the active conversation, clear the chat
        if (isActive) {
            clearChat();
            // Activate the first remaining conversation if any
            const firstConversation = conversationList.querySelector('.conversation-item');
            if (firstConversation) {
                firstConversation.classList.add('active');
            }
        }
    }
}

function selectConversation(item) {
    // Remove active state from all conversations
    conversationList.querySelectorAll('.conversation-item').forEach(conv => {
        conv.classList.remove('active');
    });
    
    // Add active state to selected conversation
    item.classList.add('active');
    
    // In a real implementation, you'd load the conversation messages here
    // For now, just clear the chat
    clearChat();
}

// Auto-resize textarea and handle @ mentions
messageInput.addEventListener('input', function(e) {
    this.style.height = 'auto';
    this.style.height = Math.min(this.scrollHeight, 120) + 'px';
    
    // Handle @ mention detection
    handleMentionInput(e);
    
    // Update highlight layer
    updateHighlightLayer();
});

// Send message on Enter (but not Shift+Enter) and handle mention navigation
messageInput.addEventListener('keydown', function(e) {
    // Handle mention dropdown navigation
    if (mentionDropdown && mentionDropdown.style.display === 'block') {
        if (e.key === 'ArrowDown') {
            e.preventDefault();
            e.stopPropagation();
            selectedMentionIndex = Math.min(selectedMentionIndex + 1, filteredBlueprints.length - 1);
            updateMentionSelection();
            return;
        } else if (e.key === 'ArrowUp') {
            e.preventDefault();
            e.stopPropagation();
            selectedMentionIndex = Math.max(selectedMentionIndex - 1, 0);
            updateMentionSelection();
            return;
        } else if (e.key === 'Enter' || e.key === 'Tab') {
            e.preventDefault();
            e.stopPropagation();
            if (selectedMentionIndex >= 0 && selectedMentionIndex < filteredBlueprints.length) {
                selectBlueprint(filteredBlueprints[selectedMentionIndex]);
            }
            return;
        } else if (e.key === 'Escape') {
            e.preventDefault();
            e.stopPropagation();
            hideMentionDropdown();
            return;
        }
    }
    
    if (e.key === 'Enter' && !e.shiftKey) {
        e.preventDefault();
        sendMessage();
    }
});

// Button event listeners
sendButton.addEventListener('click', function() {
    if (isGenerating) {
        cancelCurrentStream();
    } else {
        sendMessage();
    }
});

function cancelCurrentStream() {
    console.log('Cancelling current stream...');
    
    if (!currentConversationId) {
        console.warn('No current conversation ID to cancel');
        return;
    }
    
    // Send cancel message through UE interface
    if (ue && ue.neoai && ue.neoai.cancelstream) {
        console.log('Calling ue.neoai.cancelstream with conversation ID:', currentConversationId);
        ue.neoai.cancelstream(currentConversationId, 'User cancelled');
    } else {
        console.error('NeoAI cancel stream interface not available');
        // Fallback: just reset UI state
        setGenerating(false);
        hideTypingIndicator();
    }
}

function sendMessage() {
    const message = messageInput.value.trim();
    if (!message || isGenerating) return;

    // Gather context data for the message
    const contextData = getContextsForMessage();
    
    // Add user message to UI with context display (pass contexts separately)
    addMessage(message, 'User', null, null, contextData);
    
    // Clear input and context
    messageInput.value = '';
    messageInput.style.height = 'auto';
    clearAllContext();

    // Always scroll to bottom when sending a message
    messagesContainer.scrollTop = messagesContainer.scrollHeight;

    // Show typing indicator and disable send button
    showTypingIndicator();
    setGenerating(true);

    // Send to backend through UE interface with context
    if (ue && ue.neoai) {
        console.log('Calling ue.neoai.sendmessage with message:', message);
        console.log('Active contexts:', contextData);
        
        if (contextData.length > 0) {
            // Send message with context data
            if (ue.neoai.sendmessagewithcontext) {
                const contextJson = JSON.stringify(contextData);
                ue.neoai.sendmessagewithcontext(message, contextJson);
            } else {
                // Fallback to regular send if context method not available
                console.warn('sendmessagewithcontext not available, using regular send');
                ue.neoai.sendmessage(message);
            }
        } else {
            // No context, send regular message
            ue.neoai.sendmessage(message);
        }
    } else {
        console.error('NeoAI interface not found. ue:', ue);
        addMessage('Error: Backend interface not available', 'System');
        setGenerating(false);
    }
}

function setGenerating(generating) {
    isGenerating = generating;
    sendButton.disabled = false; // Always keep button enabled so it can be clicked to cancel
    if (generating) {
        sendButton.innerHTML = '<span>Cancel</span><svg width="24" height="24" viewBox="0 0 24 24" fill="none" stroke="currentColor" stroke-width="2"><circle cx="12" cy="12" r="10"></circle><path d="m15 9-6 6"></path><path d="m9 9 6 6"></path></svg>';
        sendButton.classList.add('cancel-mode');
        // Reset cost tracking when starting new query
        activeQueryCost = 0;
        activeInputTokens = 0;
        activeOutputTokens = 0;
    } else {
        sendButton.innerHTML = '<span>Send</span><svg width="24" height="24" viewBox="0 0 40 40" fill="currentColor" stroke="currentColor" stroke-width="1.5"><path d="M14,22h10c0.8,0,1.5-0.7,1.5-1.5v-6c0-0.3,0.2-0.5,0.5-0.5s0.5,0.2,0.5,0.5v6c0,1.4-1.1,2.5-2.5,2.5H14V22z"/><path d="M17,26c-0.1,0-0.3,0-0.4-0.1l-3-3c-0.2-0.2-0.2-0.5,0-0.7l3-3c0.2-0.2,0.5-0.2,0.7,0s0.2,0.5,0,0.7l-2.6,2.6l2.6,2.6c0.2,0.2,0.2,0.5,0,0.7C17.3,26,17.1,26,17,26z"/></svg>';
        sendButton.classList.remove('cancel-mode');
    }
}

// Live Pricing Functions
function updateQueryCost(stepCost, totalCost, totalTokens, inputTokens, outputTokens) {
    // Update active query cost tracking with real data from backend
    activeQueryCost = totalCost || 0;
    activeInputTokens = inputTokens || 0;
    activeOutputTokens = outputTokens || 0;
    
    console.log(`Query cost updated - Total: $${activeQueryCost.toFixed(6)}, Tokens: ${totalTokens} (${activeInputTokens} input, ${activeOutputTokens} output)`);
    
    // Update cost display in the current streaming message if it exists
    updateCurrentMessageCostDisplay();
}

function updateCurrentMessageCostDisplay() {
    if (!currentStreamingMessage) return;
    
    // Find or create cost display in the current message footer
    let messageFooter = currentStreamingMessage.querySelector('.message-footer');
    if (!messageFooter) {
        // Create footer if it doesn't exist
        messageFooter = document.createElement('div');
        messageFooter.className = 'message-footer';
        currentStreamingMessage.appendChild(messageFooter);
    }
    
    // Find or create timestamp container for cost+time grouping
    let timestampContainer = messageFooter.querySelector('.timestamp-container');
    if (!timestampContainer) {
        timestampContainer = document.createElement('div');
        timestampContainer.className = 'timestamp-container';
        messageFooter.appendChild(timestampContainer);
    }
    
    let costDisplay = timestampContainer.querySelector('.cost-display');
    if (!costDisplay && activeQueryCost > 0) {
        // Create cost display
        costDisplay = document.createElement('div');
        costDisplay.className = 'cost-display';
        timestampContainer.appendChild(costDisplay);
    }
    
    if (costDisplay && activeQueryCost > 0) {
        // Update cost display content
        const formattedCost = activeQueryCost < 0.001 ? 
            `$${(activeQueryCost * 1000).toFixed(2)}‰` : 
            `$${activeQueryCost.toFixed(3)}`;
        
        costDisplay.textContent = formattedCost;
        costDisplay.title = `Total: ${activeInputTokens + activeOutputTokens} tokens (${activeInputTokens} input, ${activeOutputTokens} output)`;
        
        // Update warning classes based on cost
        costDisplay.classList.remove('cost-warning', 'cost-danger');
        if (activeQueryCost > costDangerThreshold) {
            costDisplay.classList.add('cost-danger');
        } else if (activeQueryCost > costWarningThreshold) {
            costDisplay.classList.add('cost-warning');
        }
        
        costDisplay.style.display = 'inline-block';
    }
}

function showTypingIndicator() {
    const typingDiv = document.createElement('div');
    typingDiv.className = 'typing-indicator';
    typingDiv.id = 'typingIndicator';
    typingDiv.innerHTML = `
        <span>NeoAI is thinking</span>
        <div class="typing-dots">
            <div class="typing-dot"></div>
            <div class="typing-dot"></div>
            <div class="typing-dot"></div>
        </div>
    `;
    messagesContainer.appendChild(typingDiv);
    smartScroll();
}

function hideTypingIndicator() {
    const typingIndicator = document.getElementById('typingIndicator');
    if (typingIndicator) {
        typingIndicator.remove();
    }
}

function addMessage(content, sender, reasoning = null, stats = null, contextData = null) {
    // Hide welcome message if this is the first message
    if (messageCount === 0) {
        welcomeMessage.style.display = 'none';
    }
    
    // Hide typing indicator
    hideTypingIndicator();
    // NOTE: Don't call setGenerating(false) here - wait for stream_end
    
    messageCount++;
    
    const messageDiv = document.createElement('div');
    messageDiv.className = `message ${sender.toLowerCase()}`;
    
    // Add message actions
    const actionsDiv = document.createElement('div');
    actionsDiv.className = 'message-actions';
    
    const copyBtn = document.createElement('button');
    copyBtn.className = 'message-action-btn';
    copyBtn.innerHTML = '📋';
    copyBtn.title = 'Copy message';
    copyBtn.onclick = () => copyEntireMessage(messageDiv);
    actionsDiv.appendChild(copyBtn);
    
    const senderDiv = document.createElement('div');
    senderDiv.className = 'message-sender';
    senderDiv.textContent = sender;
    
    const contentDiv = document.createElement('div');
    contentDiv.className = 'message-content';
    contentDiv.innerHTML = parseMarkdown(content);
    
    messageDiv.appendChild(actionsDiv);
    messageDiv.appendChild(senderDiv);
    messageDiv.appendChild(contentDiv);
    
    // Add context display if provided (for user messages)
    if (contextData && contextData.length > 0 && sender.toLowerCase() === 'user') {
        const contextSection = document.createElement('div');
        contextSection.className = 'message-context-section';
        
        const contextLabel = document.createElement('div');
        contextLabel.className = 'message-context-label';
        contextLabel.textContent = 'Attached Context:';
        contextSection.appendChild(contextLabel);
        
        const contextItemsDiv = document.createElement('div');
        contextItemsDiv.className = 'message-context-items';
        
        contextData.forEach(context => {
            const contextItem = createMessageContextItem(context);
            contextItemsDiv.appendChild(contextItem);
        });
        
        contextSection.appendChild(contextItemsDiv);
        messageDiv.appendChild(contextSection);
    }
    
    // Add reasoning section if provided
    if (reasoning && reasoning.trim() !== '') {
        const reasoningSection = document.createElement('div');
        reasoningSection.className = 'reasoning-section';
        
        const reasoningToggle = document.createElement('div');
        reasoningToggle.className = 'reasoning-toggle';
        reasoningToggle.innerHTML = '<span class="reasoning-icon">▶</span><span>Show reasoning</span>';
        
        const reasoningContentDiv = document.createElement('div');
        reasoningContentDiv.className = 'reasoning-content';
        reasoningContentDiv.innerHTML = parseMarkdown(reasoning);
        
        reasoningToggle.addEventListener('click', function() {
            const isExpanded = reasoningToggle.classList.contains('expanded');
            if (isExpanded) {
                reasoningToggle.classList.remove('expanded');
                reasoningContentDiv.classList.remove('show');
                reasoningToggle.querySelector('span:last-child').textContent = 'Show reasoning';
            } else {
                reasoningToggle.classList.add('expanded');
                reasoningContentDiv.classList.add('show');
                reasoningToggle.querySelector('span:last-child').textContent = 'Hide reasoning';
            }
        });
        
        reasoningSection.appendChild(reasoningToggle);
        reasoningSection.appendChild(reasoningContentDiv);
        messageDiv.appendChild(reasoningSection);
    }
    
    // Add footer with stats for assistant messages (only show for most recent)
    if (sender.toLowerCase() === 'assistant') {
        // Hide stats from previous assistant messages
        const previousAssistantMessages = messagesContainer.querySelectorAll('.message.assistant .message-footer');
        previousAssistantMessages.forEach(footer => {
            footer.style.display = 'none';
        });
        
        // Add footer for current message
        const messageFooter = document.createElement('div');
        messageFooter.className = 'message-footer';
        
        // Add reaction buttons
        const reactionsDiv = document.createElement('div');
        reactionsDiv.className = 'message-reactions';
        
        const thumbsUpBtn = document.createElement('button');
        thumbsUpBtn.className = 'reaction-btn';
        thumbsUpBtn.innerHTML = '👍';
        thumbsUpBtn.onclick = () => toggleReaction(thumbsUpBtn, 'thumbs-up');
        
        const thumbsDownBtn = document.createElement('button');
        thumbsDownBtn.className = 'reaction-btn thumbs-down';
        thumbsDownBtn.innerHTML = '👎';
        thumbsDownBtn.onclick = () => toggleReaction(thumbsDownBtn, 'thumbs-down');
        
        reactionsDiv.appendChild(thumbsUpBtn);
        reactionsDiv.appendChild(thumbsDownBtn);
        
        const queryStats = document.createElement('div');
        queryStats.className = 'query-stats';
        
        if (stats) {
            queryStats.innerHTML = `
                <div class="stat-item">
                    <span class="stat-icon">⏱️</span>
                    <span>${stats.queryTime}ms</span>
                </div>
                <div class="stat-item">
                    <span class="stat-icon">🔤</span>
                    <span>${stats.tokenCount} tokens</span>
                </div>
            `;
        }
        
        // Create timestamp container to group cost and time together
        const timestampContainer = document.createElement('div');
        timestampContainer.className = 'timestamp-container';
        
        // Add cost display if this message has cost data
        if (activeQueryCost > 0) {
            const costDisplay = document.createElement('div');
            costDisplay.className = 'cost-display';
            
            const formattedCost = activeQueryCost < 0.001 ? 
                `$${(activeQueryCost * 1000).toFixed(2)}‰` : 
                `$${activeQueryCost.toFixed(3)}`;
            
            costDisplay.textContent = formattedCost;
            costDisplay.title = `Total: ${activeInputTokens + activeOutputTokens} tokens (${activeInputTokens} input, ${activeOutputTokens} output)`;
            
            // Add warning classes based on cost
            if (activeQueryCost > costDangerThreshold) {
                costDisplay.classList.add('cost-danger');
            } else if (activeQueryCost > costWarningThreshold) {
                costDisplay.classList.add('cost-warning');
            }
            
            timestampContainer.appendChild(costDisplay);
        }

        const timestamp = document.createElement('div');
        timestamp.className = 'timestamp';
        timestamp.textContent = stats ? stats.timestamp : new Date().toLocaleTimeString([], {hour: '2-digit', minute:'2-digit'});
        timestampContainer.appendChild(timestamp);
        
        messageFooter.appendChild(reactionsDiv);
        messageFooter.appendChild(queryStats);
        messageFooter.appendChild(timestampContainer);
        messageDiv.appendChild(messageFooter);
    }
    
    messagesContainer.appendChild(messageDiv);
    
    // Smart scroll - only if user is near bottom
    smartScroll();
    
    // Return the message element for streaming reference
    console.log('addMessage created message element:', messageDiv);
    return messageDiv;
}

function copyMessage(content) {
    // Remove HTML tags for clean text copy
    const tempDiv = document.createElement('div');
    tempDiv.innerHTML = content;
    const textContent = tempDiv.textContent || tempDiv.innerText || '';
    
    // Try modern clipboard API first
    if (navigator.clipboard && navigator.clipboard.writeText) {
        navigator.clipboard.writeText(textContent).then(() => {
            console.log('Message copied to clipboard');
            showCopyNotification();
        }).catch(err => {
            console.error('Failed to copy message with clipboard API:', err);
            fallbackCopy(textContent);
        });
    } else {
        // Fallback for browsers without clipboard API
        fallbackCopy(textContent);
    }
}

function copyEntireMessage(messageElement) {
    let fullText = '';
    
    // Get sender
    const senderElement = messageElement.querySelector('.message-sender');
    if (senderElement) {
        fullText += senderElement.textContent + ':\n';
    }
    
    // Get all message content sections
    const contentElements = messageElement.querySelectorAll('.message-content');
    contentElements.forEach(contentEl => {
        const text = contentEl.textContent || contentEl.innerText || '';
        if (text.trim()) {
            fullText += text.trim() + '\n\n';
        }
    });
    
    // Get tool sections
    const toolSections = messageElement.querySelectorAll('.tool-section');
    toolSections.forEach(toolEl => {
        const toolName = toolEl.querySelector('.tool-name');
        const toolStatus = toolEl.querySelector('.tool-status');
        const toolSummary = toolEl.querySelector('.tool-summary');
        
        if (toolName) {
            fullText += `🔧 ${toolName.textContent}`;
            if (toolStatus) {
                fullText += ` (${toolStatus.textContent})`;
            }
            fullText += '\n';
            
            if (toolSummary) {
                const summaryText = toolSummary.textContent || toolSummary.innerText || '';
                if (summaryText.trim()) {
                    fullText += summaryText.trim() + '\n';
                }
            }
            fullText += '\n';
        }
    });
    
    // Get reasoning sections (only if expanded or always include?)
    const reasoningSections = messageElement.querySelectorAll('.reasoning-section');
    reasoningSections.forEach(reasoningEl => {
        const reasoningContent = reasoningEl.querySelector('.reasoning-content');
        if (reasoningContent) {
            const reasoningText = reasoningContent.textContent || reasoningContent.innerText || '';
            if (reasoningText.trim()) {
                fullText += '💭 Reasoning:\n' + reasoningText.trim() + '\n\n';
            }
        }
    });
    
    // Get todo sections
    const todoSections = messageElement.querySelectorAll('.todo-section');
    todoSections.forEach(todoEl => {
        const todoContent = todoEl.querySelector('.todo-content');
        if (todoContent) {
            const todoText = todoContent.textContent || todoContent.innerText || '';
            if (todoText.trim()) {
                fullText += '📋 Todo List:\n' + todoText.trim() + '\n\n';
            }
        }
    });
    
    // Clean up extra whitespace
    fullText = fullText.trim();
    
    // Use the same copy mechanism as before
    if (navigator.clipboard && navigator.clipboard.writeText) {
        navigator.clipboard.writeText(fullText).then(() => {
            console.log('Entire message copied to clipboard');
            showCopyNotification();
        }).catch(err => {
            console.error('Failed to copy entire message with clipboard API:', err);
            fallbackCopy(fullText);
        });
    } else {
        fallbackCopy(fullText);
    }
}

function fallbackCopy(text) {
    // Create a temporary textarea element
    const textArea = document.createElement('textarea');
    textArea.value = text;
    textArea.style.position = 'fixed';
    textArea.style.left = '-999999px';
    textArea.style.top = '-999999px';
    document.body.appendChild(textArea);
    
    try {
        textArea.focus();
        textArea.select();
        const successful = document.execCommand('copy');
        if (successful) {
            console.log('Message copied to clipboard using fallback');
            showCopyNotification();
        } else {
            console.error('Fallback copy failed');
        }
    } catch (err) {
        console.error('Fallback copy error:', err);
    } finally {
        document.body.removeChild(textArea);
    }
}

function showCopyNotification() {
    // Create a simple toast notification
    const toast = document.createElement('div');
    toast.textContent = 'Copied to clipboard!';
    toast.style.cssText = `
        position: fixed;
        top: 20px;
        right: 20px;
        background: var(--accent-blue);
        color: white;
        padding: 8px 16px;
        border-radius: 4px;
        z-index: 10000;
        font-size: 14px;
        font-weight: 500;
    `;
    document.body.appendChild(toast);
    
    // Remove after 2 seconds
    setTimeout(() => {
        if (toast.parentNode) {
            toast.parentNode.removeChild(toast);
        }
    }, 2000);
}

function toggleReaction(button, reactionType) {
    const allReactions = button.parentElement.querySelectorAll('.reaction-btn');
    
    if (button.classList.contains('active')) {
        // Remove reaction
        button.classList.remove('active');
    } else {
        // Remove other reactions first
        allReactions.forEach(btn => btn.classList.remove('active'));
        // Add this reaction
        button.classList.add('active');
        
        // Send feedback to backend
        if (ue && ue.neoai) {
            ue.neoai.sendfeedback(reactionType);
        }
    }
}

function clearChat() {
    messagesContainer.innerHTML = '';
    messageCount = 0;
    welcomeMessage.style.display = 'block';
    messagesContainer.appendChild(welcomeMessage);
    
    // Notify backend
    if (ue && ue.neoai) {
        ue.neoai.clearchat();
    }
}

function updateConnectionStatus(connected) {
    statusIndicator.className = `status-indicator ${connected ? '' : 'disconnected'}`;
}

// Function called from C++ to show/hide connection overlay
function showConnectionOverlay(show) {
    const overlay = document.getElementById('connectionOverlay');
    if (overlay) {
        overlay.className = show ? 'connection-overlay show' : 'connection-overlay';
    }
}

// Function to add tool call blocks at the current position in the conversation
function addToolCallBlock(toolName, toolId, status = "running", parameters = null) {
    // Use current streaming message if available, otherwise create a new one
    let targetMessage = currentStreamingMessage;
    if (!targetMessage) {
        // Hide typing indicator if it exists and create a new assistant message
        hideTypingIndicator();
        targetMessage = addMessage('', 'Assistant');
        currentStreamingMessage = targetMessage;
        currentContentSegment = targetMessage.querySelector('.message-content');
    }
    
    // Create tool call section
    const toolSection = document.createElement('div');
    toolSection.className = 'tool-section';
    toolSection.setAttribute('data-tool-id', toolId);
    
    // Store original tool name and parameters for later use
    toolSection.setAttribute('data-original-tool-name', toolName);
    if (parameters) {
        toolSection.setAttribute('data-tool-parameters', JSON.stringify(parameters));
    }
    
    const toolHeader = document.createElement('div');
    toolHeader.className = 'tool-header';
    
    // Enhanced tool display with better naming and parameter extraction
    const { displayName, description } = getEnhancedToolDisplay(toolName, parameters, status);
    
    const toolIcon = status === 'completed' ? '✅' : status === 'failed' ? '❌' : '🔧';
    const toolStatusText = status === 'completed' ? 'Completed' : status === 'failed' ? 'Failed' : 'Running';
    
    toolHeader.innerHTML = `
        <span class="tool-icon">${toolIcon}</span>
        <span class="tool-name">${displayName}</span>
        <span class="tool-status">${toolStatusText}</span>
    `;
    
    toolSection.appendChild(toolHeader);
    
    // Add description if available
    if (description) {
        const toolDescription = document.createElement('div');
        toolDescription.className = 'tool-description';
        toolDescription.innerHTML = description;
        toolSection.appendChild(toolDescription);
    }
    
    // Insert tool call before footer if it exists, otherwise append
    const messageFooter = targetMessage.querySelector('.message-footer');
    if (messageFooter) {
        targetMessage.insertBefore(toolSection, messageFooter);
    } else {
        targetMessage.appendChild(toolSection);
    }
    
    // If this is during streaming, create a new content segment for future content
    if (currentStreamingMessage === targetMessage) {
        createNewContentSegment();
        // Clear current reasoning block since tool calls separate reasoning sections
        currentStreamingReasoningBlock = null;
        currentReasoningText = '';
    }
    
    // Smart scroll - only if user is near bottom
    smartScroll();
}

// Function to update tool call status
function updateToolCallStatus(toolId, status, summary = '', result = null) {
    const toolSection = document.querySelector(`[data-tool-id="${toolId}"]`);
    if (!toolSection) return;
    
    const toolStatus = toolSection.querySelector('.tool-status');
    const toolName = toolSection.querySelector('.tool-name');
    
    // Only update the status text, keep the same UI style
    if (status === 'completed') {
        toolStatus.textContent = 'Completed';
        
        // Get stored tool information
        const originalToolName = toolSection.getAttribute('data-original-tool-name') || toolName.textContent;
        const storedParameters = toolSection.getAttribute('data-tool-parameters');
        let parameters = null;
        
        try {
            if (storedParameters) {
                parameters = JSON.parse(storedParameters);
            }
        } catch (e) {
            console.warn('Failed to parse stored tool parameters:', e);
        }
        
        // Update tool name for completed state with better messaging
        const updatedDisplay = getCompletedToolDisplay(originalToolName, result, parameters);
        
        if (updatedDisplay.isClickable) {
            toolName.innerHTML = updatedDisplay.html;
        } else {
            toolName.textContent = updatedDisplay.text;
        }
        
    } else if (status === 'failed') {
        toolStatus.textContent = 'Failed';
    }
    
    // Add summary if provided (but skip generic completion messages)
    if (summary && summary.trim().toLowerCase() !== 'completed' && summary.trim().length > 0) {
        let summaryDiv = toolSection.querySelector('.tool-summary');
        if (!summaryDiv) {
            summaryDiv = document.createElement('div');
            summaryDiv.className = 'tool-summary';
            toolSection.appendChild(summaryDiv);
        }
        summaryDiv.innerHTML = parseMarkdown(summary);
    }
}

// Function to add reasoning blocks to existing messages (like the old system)
function addReasoningBlock(reasoningText, reasoningTitle = "Reasoning") {
    // Use current streaming message if available, otherwise use last assistant message
    let targetMessage = currentStreamingMessage;
    if (!targetMessage) {
        const messages = messagesContainer.querySelectorAll('.message.assistant');
        if (messages.length === 0) {
            // No assistant messages exist yet - create one for reasoning (same pattern as handleChatMessage)
            console.log('Creating new streaming message for reasoning block (direct call)');
            hideTypingIndicator();
            currentStreamingMessage = addMessage('', 'Assistant');
            currentContentSegment = currentStreamingMessage.querySelector('.message-content');
            targetMessage = currentStreamingMessage;
        } else {
            targetMessage = messages[messages.length - 1];
        }
    }
    
    // Check if we have a current streaming reasoning block to accumulate into
    if (currentStreamingReasoningBlock && targetMessage === currentStreamingMessage) {
        // Update existing streaming reasoning block
        const reasoningContentDiv = currentStreamingReasoningBlock.querySelector('.reasoning-content');
        if (reasoningContentDiv) {
            currentReasoningText += reasoningText; // Accumulate raw text
            reasoningContentDiv.innerHTML = parseMarkdown(currentReasoningText); // Update with full content
            return; // Exit early, don't create new section
        }
    }
    
    // Create new reasoning section (either first one or after tool calls)
    const reasoningSection = document.createElement('div');
    reasoningSection.className = 'reasoning-section';
    
    // Track this as the current streaming reasoning block and initialize text
    currentStreamingReasoningBlock = reasoningSection;
    currentReasoningText = reasoningText; // Initialize with current text
    
    const reasoningToggle = document.createElement('div');
    reasoningToggle.className = 'reasoning-toggle';
    reasoningToggle.innerHTML = `<span class="reasoning-icon">▶</span><span>Show ${reasoningTitle}</span>`;
    
    const reasoningContentDiv = document.createElement('div');
    reasoningContentDiv.className = 'reasoning-content';
    reasoningContentDiv.innerHTML = parseMarkdown(currentReasoningText); // Use accumulated text
    
    reasoningToggle.addEventListener('click', function() {
        const isExpanded = reasoningToggle.classList.contains('expanded');
        if (isExpanded) {
            reasoningToggle.classList.remove('expanded');
            reasoningContentDiv.classList.remove('show');
            reasoningToggle.querySelector('span:last-child').textContent = `Show ${reasoningTitle}`;
        } else {
            reasoningToggle.classList.add('expanded');
            reasoningContentDiv.classList.add('show');
            reasoningToggle.querySelector('span:last-child').textContent = `Hide ${reasoningTitle}`;
        }
    });
    
    reasoningSection.appendChild(reasoningToggle);
    reasoningSection.appendChild(reasoningContentDiv);
    
    // Insert reasoning before footer if it exists, otherwise append
    const messageFooter = targetMessage.querySelector('.message-footer');
    if (messageFooter) {
        targetMessage.insertBefore(reasoningSection, messageFooter);
    } else {
        targetMessage.appendChild(reasoningSection);
    }
    
    // If this is during streaming, create a new content segment for future content
    if (currentStreamingMessage === targetMessage) {
        createNewContentSegment();
        // Clear current reasoning block since tool calls separate reasoning sections
        currentStreamingReasoningBlock = null;
        currentReasoningText = '';
    }
    
    // Smart scroll - only if user is near bottom
    smartScroll();
}

// Function to add todo list to messages
function addTodoListBlock(todoData) {
    console.log('addTodoListBlock called with:', todoData);
    console.log('currentStreamingMessage:', currentStreamingMessage);
    
    // If no current streaming message, create a standalone todo list message
    if (!currentStreamingMessage) {
        console.log('Creating standalone todo list message');
        
        // Create a new message container for the todo list
        const messageDiv = document.createElement('div');
        messageDiv.className = 'message assistant';
        
        const messageContent = document.createElement('div');
        messageContent.className = 'message-content';
        
        const messageText = document.createElement('div');
        messageText.className = 'message-text';
        messageText.innerHTML = '<strong>📋 Task Progress Update</strong>';
        
        messageContent.appendChild(messageText);
        messageDiv.appendChild(messageContent);
        
        // Add to chat
        const chatContainer = document.getElementById('chatContainer');
        chatContainer.appendChild(messageDiv);
        
        // Set this as the current message for todo attachment
        currentStreamingMessage = messageDiv;
        
        // Scroll to bottom
        chatContainer.scrollTop = chatContainer.scrollHeight;
    }
    
    // Create todo section
    const todoSection = document.createElement('div');
    todoSection.className = 'todo-section';
    
    // Create toggle header
    const todoToggle = document.createElement('div');
    todoToggle.className = 'todo-toggle';
    todoToggle.innerHTML = `<span class="todo-icon">▶</span><span>Todo List (${todoData.summary})</span>`;
    
    // Create content area
    const todoContentDiv = document.createElement('div');
    todoContentDiv.className = 'todo-content';
    
    // Add summary
    const summaryDiv = document.createElement('div');
    summaryDiv.className = 'todo-summary';
    summaryDiv.textContent = todoData.summary;
    todoContentDiv.appendChild(summaryDiv);
    
    // Add todo items
    todoData.todos.forEach(todo => {
        const todoItem = document.createElement('div');
        todoItem.className = `todo-item ${todo.status}`;
        
        const statusSpan = document.createElement('span');
        statusSpan.className = `todo-status ${todo.status}`;
        statusSpan.textContent = todo.status.replace('_', ' ');
        
        const textSpan = document.createElement('span');
        textSpan.className = `todo-text ${todo.status === 'completed' ? 'completed' : ''}`;
        textSpan.textContent = todo.content;
        
        const prioritySpan = document.createElement('span');
        prioritySpan.className = `todo-priority ${todo.priority}`;
        prioritySpan.textContent = todo.priority;
        
        todoItem.appendChild(statusSpan);
        todoItem.appendChild(textSpan);
        todoItem.appendChild(prioritySpan);
        
        todoContentDiv.appendChild(todoItem);
    });
    
    // Add toggle functionality
    todoToggle.addEventListener('click', function() {
        todoToggle.classList.toggle('expanded');
        todoContentDiv.classList.toggle('show');
    });
    
    todoSection.appendChild(todoToggle);
    todoSection.appendChild(todoContentDiv);
    
    // Insert before footer
    const messageFooter = currentStreamingMessage.querySelector('.message-footer');
    if (messageFooter) {
        currentStreamingMessage.insertBefore(todoSection, messageFooter);
    } else {
        currentStreamingMessage.appendChild(todoSection);
    }
    
    // If this is during streaming, create a new content segment for future content
    if (currentStreamingMessage) {
        createNewContentSegment();
    }
    
    // Smart scroll - only if user is near bottom
    smartScroll();
}

// Test function for blueprint loading
function testBlueprintLoading() {
    console.log('=== Manual Blueprint Loading Test ===');
    console.log('Testing different function names...');
    
    if (typeof ue !== 'undefined' && ue.neoai) {
        console.log('Available methods on ue.neoai:', Object.keys(ue.neoai));
        console.log('Available properties:', Object.getOwnPropertyNames(ue.neoai));
        
        // Test different variations
        console.log('Testing GetBlueprints:', typeof ue.neoai.GetBlueprints);
        console.log('Testing getBlueprints:', typeof ue.neoai.getBlueprints);
        console.log('Testing getblueprints:', typeof ue.neoai.getblueprints);
        console.log('Testing get_blueprints:', typeof ue.neoai.get_blueprints);
        
        if (ue.neoai.GetBlueprints) {
            console.log('Trying ue.neoai.GetBlueprints():');
            try {
                const result = ue.neoai.GetBlueprints();
                console.log('GetBlueprints result:', result, typeof result);
            } catch (e) {
                console.error('GetBlueprints error:', e);
            }
        }
    } else {
        console.error('ue.neoai not available');
    }
    
    loadBlueprints();
    console.log('Current availableBlueprints:', availableBlueprints);
    console.log('=== End Test ===');
}

// Connection is now handled entirely by the main module via toolbar button
// No local connection logic needed in chat interface

// Function to load saved settings from UE Saved folder
function loadSavedSettings() {
    console.log('loadSavedSettings called, ue available:', typeof ue !== 'undefined');
    if (typeof ue !== 'undefined' && ue.neoai && ue.neoai.loadsetting) {
        console.log('UE interface available, loading settings...');
        
        // Load saved model selection
        const savedModel = ue.neoai.loadsetting('selectedModel');
        if (savedModel && savedModel.trim()) {
            selectedModel = savedModel.trim();
            console.log('Loaded saved model:', savedModel);
        }
        
        // Load saved agent selection
        const savedAgent = ue.neoai.loadsetting('selectedAgent');
        if (savedAgent && savedAgent.trim()) {
            selectedAgent = savedAgent.trim();
            console.log('Loaded saved agent:', savedAgent);
        }
        
        // Load saved submode selection
        const savedSubmode = ue.neoai.loadsetting('selectedSubmode');
        if (savedSubmode && savedSubmode.trim()) {
            selectedSubmode = savedSubmode.trim();
            console.log('Loaded saved submode:', savedSubmode);
        }
        
        return true; // Successfully loaded
    } else {
        console.warn('UE interface not available for loading settings');
        return false; // Failed to load
    }
}

// Functions to update UI without saving (for initialization)
function updateModelUI(value) {
    console.log('updateModelUI called with value:', value);
    console.log('modelButton available:', !!modelButton);
    console.log('modelDropdown available:', !!modelDropdown);
    
    // Update button display
    const modelData = {
        'premium': { name: 'Premium', reliability: 'Most reliable' },
        'reasoning': { name: 'Reasoning', reliability: 'Advanced reasoning' },
        'standard': { name: 'Standard', reliability: 'Balanced performance' },
        'lite': { name: 'Lite', reliability: 'Fast & lightweight' }
    };
    
    const data = modelData[value];
    if (data && modelButton) {
        modelButton.innerHTML = `
            <span class="selector-label">${data.name}</span>
            <span class="selector-arrow">▼</span>
        `;
        console.log('Updated model button to:', data.name);
        
        // Update selected state in dropdown
        if (modelDropdown) {
            modelDropdown.querySelectorAll('.dropdown-item').forEach(item => {
                item.classList.remove('selected');
            });
            
            const selectedItem = modelDropdown.querySelector(`[data-value="${value}"]`);
            if (selectedItem) {
                selectedItem.classList.add('selected');
                console.log('Marked model dropdown item as selected:', value);
            } else {
                console.warn('Model dropdown item not found for value:', value);
            }
        }
    } else {
        console.warn('Failed to update model UI - data:', !!data, 'modelButton:', !!modelButton);
    }
}

function updateAgentUI(value) {
    // Update button display
    const agentData = {
        auto: { icon: '🔀', name: 'Auto' },
        graph: { icon: '📊', name: 'Graph' },
        data: { icon: '📋', name: 'Data Management' },
        behavior: { icon: '🌳', name: 'Behavior Tree' },
        material: { icon: '🎨', name: 'Material' },
        widget: { icon: '📱', name: 'Widget UI' },
        level: { icon: '🏗️', name: 'Level Design' }
    };
    
    const data = agentData[value];
    if (data && agentButton) {
        agentButton.innerHTML = `
            <span class="selector-label">${data.name}</span>
            <span class="selector-arrow">▼</span>
        `;
        
        // Update selected state in dropdown
        if (agentDropdown) {
            agentDropdown.querySelectorAll('.dropdown-item').forEach(item => {
                item.classList.remove('selected');
            });
            
            const selectedItem = agentDropdown.querySelector(`[data-value="${value}"]`);
            if (selectedItem) {
                selectedItem.classList.add('selected');
            }
        }
    }
}

function updateSubmodeUI(value) {
    // Update button display
    const submodeData = {
        chat: { icon: '💬', name: 'Chat' },
        execute: { icon: '⚡', name: 'Execute' }
    };
    
    const data = submodeData[value];
    if (data && submodeButton) {
        submodeButton.innerHTML = `
            <span class="selector-label">${data.name}</span>
            <span class="selector-arrow">▼</span>
        `;
        
        // Update selected state in dropdown
        if (submodeDropdown) {
            submodeDropdown.querySelectorAll('.dropdown-item').forEach(item => {
                item.classList.remove('selected');
            });
            
            const selectedItem = submodeDropdown.querySelector(`[data-value="${value}"]`);
            if (selectedItem) {
                selectedItem.classList.add('selected');
            }
        }
        
        // Hide/show model selector based on submode
        const modelSelector = document.querySelector('.model-selector');
        if (modelSelector) {
            if (value === 'chat') {
                modelSelector.style.display = 'none';
            } else {
                modelSelector.style.display = 'block';
            }
        }
    }
}

// Function to apply loaded settings with retry mechanism
function applyLoadedSettings(retryCount = 0) {
    console.log('applyLoadedSettings attempt:', retryCount + 1);
    
    const maxRetries = 10;
    if (retryCount >= maxRetries) {
        console.error('Failed to apply settings after', maxRetries, 'attempts');
        return;
    }
    
    // Check if UE interface is available
    if (typeof ue === 'undefined' || !ue.neoai || !ue.neoai.loadsetting) {
        console.log('UE interface not ready, retrying in 200ms...');
        setTimeout(() => applyLoadedSettings(retryCount + 1), 200);
        return;
    }
    
    // Load saved settings
    const loaded = loadSavedSettings();
    if (!loaded) {
        console.log('Settings not loaded, retrying in 200ms...');
        setTimeout(() => applyLoadedSettings(retryCount + 1), 200);
        return;
    }
    
    // Debug log loaded settings
    console.log('Settings loaded - Model:', selectedModel, 'Agent:', selectedAgent, 'Submode:', selectedSubmode);
    
    // Update UI with loaded settings (without triggering saves)
    updateModelUI(selectedModel);
    updateAgentUI(selectedAgent);
    updateSubmodeUI(selectedSubmode);
    
    console.log('UI updated with loaded settings');
}

// Initialize when document is ready
document.addEventListener('DOMContentLoaded', function() {
    // Initialize dropdowns first
    initializeDropdowns();
    
    // Apply loaded settings with retry mechanism
    setTimeout(() => applyLoadedSettings(), 100);
    
    // Initialize sidebar
    initializeSidebar();
    
    // Initialize context menu
    initializeContextMenu();
    
    // Initialize context system
    initializeContextSystem();
    
    // Initialize image paste functionality
    initializeImagePaste();
    
    // Initialize welcome manager with default agent
    if (window.welcomeManager) {
        welcomeManager.initialize(selectedAgent);
    }
    
    // Get initial content from backend
    if (ue && ue.neoai) {
        // Initialize backend with loaded selections
        console.log('Setting backend defaults - Model:', selectedModel, 'Agent:', selectedAgent, 'Submode:', selectedSubmode);
        ue.neoai.setselectedmodel(selectedModel);
        ue.neoai.setselectedagent(selectedAgent);
        ue.neoai.setselectedsubmode(selectedSubmode);
        
        // Load conversations first
        initializeConversations();
        
        // Blueprints will be loaded on-demand when user types @
        
        ue.neoai.getinitialmessages().then(function(content) {
            if (content && content.trim()) {
                addMessage(content, 'Assistant');
            }
            ue.neoai.ondocumentready();
        });
    } else {
        console.error('NeoAI interface not found on document ready');
    }
});

// Initialize connection status when document is ready
window.addEventListener('load', function() {
    console.log('Document loaded, ue:', ue);
    if (ue && ue.neoai) {
        console.log('Calling ue.neoai.ondocumentready()');
        ue.neoai.ondocumentready();
    } else {
        console.error('UE interface not available on document load');
    }
});

// Initialize scroll-to-bottom button
const scrollToBottomBtn = document.getElementById('scrollToBottom');

// Show/hide scroll-to-bottom button based on scroll position
messagesContainer.addEventListener('scroll', function() {
    if (shouldAutoScroll()) {
        scrollToBottomBtn.classList.remove('show');
    } else {
        scrollToBottomBtn.classList.add('show');
    }
});

// Handle scroll-to-bottom button click
scrollToBottomBtn.addEventListener('click', function() {
    messagesContainer.scrollTop = messagesContainer.scrollHeight;
    scrollToBottomBtn.classList.remove('show');
});

// Smart scrolling function - only auto-scroll if user is near bottom
function shouldAutoScroll() {
    const threshold = 100; // pixels from bottom
    const isNearBottom = messagesContainer.scrollTop + messagesContainer.clientHeight >= 
                       messagesContainer.scrollHeight - threshold;
    return isNearBottom;
}

function smartScroll() {
    if (shouldAutoScroll()) {
        messagesContainer.scrollTop = messagesContainer.scrollHeight;
    }
}

// Simple markdown parser for basic formatting
function parseMarkdown(text) {
    return text
        // Code blocks (```code```)
        .replace(/```([\s\S]*?)```/g, '<pre><code>$1</code></pre>')
        // Headers (# ## ### #### ##### ######)
        .replace(/^######\s+(.*)$/gm, '<h6>$1</h6>')
        .replace(/^#####\s+(.*)$/gm, '<h5>$1</h5>')
        .replace(/^####\s+(.*)$/gm, '<h4>$1</h4>')
        .replace(/^###\s+(.*)$/gm, '<h3>$1</h3>')
        .replace(/^##\s+(.*)$/gm, '<h2>$1</h2>')
        .replace(/^#\s+(.*)$/gm, '<h1>$1</h1>')
        // Inline code (`code`)
        .replace(/`([^`]+)`/g, '<code>$1</code>')
        // Bold (**text** or __text__)
        .replace(/\*\*(.*?)\*\*/g, '<strong>$1</strong>')
        .replace(/__(.*?)__/g, '<strong>$1</strong>')
        // Italic (*text* or _text_)
        .replace(/\*(.*?)\*/g, '<em>$1</em>')
        .replace(/_(.*?)_/g, '<em>$1</em>')
        // Strikethrough (~~text~~)
        .replace(/~~(.*?)~~/g, '<del>$1</del>')
        // Links [text](url)
        .replace(/\[([^\]]+)\]\(([^)]+)\)/g, '<a href="$2" target="_blank">$1</a>')
        // Line breaks
        .replace(/\n/g, '<br>');
}

// Streaming message functions (like old system)
let currentStreamingMessage = null;
let currentContentSegment = null;
let currentStreamingReasoningBlock = null;
let currentReasoningText = '';

function updateStreamingMessage(content) {
    if (!messagesContainer) {
        console.error('Messages container not found');
        return;
    }
    
    if (!currentStreamingMessage) {
        // Create new streaming message
        currentStreamingMessage = addMessage(content, 'Assistant');
        // Set the initial content segment to the main content div
        currentContentSegment = currentStreamingMessage.querySelector('.message-content');
        // Clear reasoning block for new message
        currentStreamingReasoningBlock = null;
        currentReasoningText = '';
    } else {
        // Update current content segment with markdown
        if (currentContentSegment) {
            currentContentSegment.innerHTML = parseMarkdown(content);
        }
    }
    
    // Smart scroll - only if user is near bottom
    smartScroll();
}

function createNewContentSegment() {
    if (!currentStreamingMessage) return null;
    
    // Create a new content segment div
    const newContentDiv = document.createElement('div');
    newContentDiv.className = 'message-content';
    
    // Insert before footer if it exists, otherwise append
    const messageFooter = currentStreamingMessage.querySelector('.message-footer');
    if (messageFooter) {
        currentStreamingMessage.insertBefore(newContentDiv, messageFooter);
    } else {
        currentStreamingMessage.appendChild(newContentDiv);
    }
    
    // Update current content segment reference
    currentContentSegment = newContentDiv;
    return newContentDiv;
}

function updateStreamingReasoning(content) {
    if (!messagesContainer) {
        console.error('Messages container not found');
        return;
    }
    
    // Ensure we have a current streaming message
    if (!currentStreamingMessage) {
        // Create new streaming message if none exists
        hideTypingIndicator();
        currentStreamingMessage = addMessage('', 'Assistant');
        currentContentSegment = currentStreamingMessage.querySelector('.message-content');
        currentStreamingReasoningBlock = null;
        currentReasoningText = '';
    }
    
    // Check if we have a current streaming reasoning block to accumulate into
    if (currentStreamingReasoningBlock && currentStreamingMessage) {
        // Update existing streaming reasoning block
        const reasoningContentDiv = currentStreamingReasoningBlock.querySelector('.reasoning-content');
        if (reasoningContentDiv) {
            currentReasoningText = content; // Use the full accumulated content from C++
            reasoningContentDiv.innerHTML = parseMarkdown(currentReasoningText);
            return; // Exit early, don't create new section
        }
    }
    
    // Create new reasoning section (first chunk)
    const reasoningSection = document.createElement('div');
    reasoningSection.className = 'reasoning-section';
    
    // Track this as the current streaming reasoning block and set text
    currentStreamingReasoningBlock = reasoningSection;
    currentReasoningText = content;
    
    const reasoningToggle = document.createElement('div');
    reasoningToggle.className = 'reasoning-toggle';
    reasoningToggle.innerHTML = `<span class="reasoning-icon">▶</span><span>Show Reasoning</span>`;
    
    const reasoningContentDiv = document.createElement('div');
    reasoningContentDiv.className = 'reasoning-content';
    reasoningContentDiv.innerHTML = parseMarkdown(currentReasoningText);
    
    reasoningToggle.addEventListener('click', function() {
        const isExpanded = reasoningToggle.classList.contains('expanded');
        if (isExpanded) {
            reasoningToggle.classList.remove('expanded');
            reasoningContentDiv.classList.remove('show');
            reasoningToggle.querySelector('span:last-child').textContent = 'Show Reasoning';
        } else {
            reasoningToggle.classList.add('expanded');
            reasoningContentDiv.classList.add('show');
            reasoningToggle.querySelector('span:last-child').textContent = 'Hide Reasoning';
        }
    });
    
    reasoningSection.appendChild(reasoningToggle);
    reasoningSection.appendChild(reasoningContentDiv);
    
    // Insert reasoning before footer if it exists, otherwise append
    const messageFooter = currentStreamingMessage.querySelector('.message-footer');
    if (messageFooter) {
        currentStreamingMessage.insertBefore(reasoningSection, messageFooter);
    } else {
        currentStreamingMessage.appendChild(reasoningSection);
    }
    
    // If this is during streaming, create a new content segment for future content
    if (currentStreamingMessage) {
        createNewContentSegment();
    }
    
    // Smart scroll - only if user is near bottom
    smartScroll();
}

function finalizeStreamingMessage(content) {
    console.log('finalizeStreamingMessage called with content:', content);
    console.log('currentStreamingMessage:', currentStreamingMessage);
    
    if (currentStreamingMessage && currentContentSegment) {
        // Remove cursor and finalize content with markdown in current segment
        currentContentSegment.innerHTML = parseMarkdown(content);
        console.log('Streaming message finalized');
        
        // Clear streaming references
        currentStreamingMessage = null;
        currentContentSegment = null;
        currentStreamingReasoningBlock = null;
        currentReasoningText = '';
    } else {
        console.warn('No current streaming message or content segment to finalize');
    }
    
    // Hide typing indicator and re-enable send button
    hideTypingIndicator();
    setGenerating(false);
    
    // Smart scroll - only if user is near bottom
    smartScroll();
}

// Test function to verify JavaScript execution
window.testFunction = function() {
    console.log('Test function called!');
};

// Helper function to get enhanced tool display information based on actual tool data
function getEnhancedToolDisplay(toolName, parameters, status) {
    let displayName = toolName;
    let description = '';
    
    // Extract meaningful information from actual tool parameters
    if (parameters) {
        const lowerToolName = toolName.toLowerCase();
        
        if (lowerToolName.includes('createblueprint') || lowerToolName.includes('create_blueprint')) {
            const blueprintName = parameters.blueprint_name || 'Blueprint';
            displayName = status === 'running' ? `Creating ${blueprintName}` : `Create ${blueprintName}`;
            if (parameters.parent_class) {
                description = `Parent class: ${parameters.parent_class}`;
            }
        }
        else if (lowerToolName.includes('getblueprintinfo') || lowerToolName.includes('get_blueprint_info')) {
            const infoPath = parameters.blueprintpath || parameters.bp || 'Blueprint';
            const shortName = infoPath.split('/').pop() || infoPath;
            displayName = status === 'running' ? `Analyzing ${shortName}` : `Analyze ${shortName}`;
        }
        else if (lowerToolName.includes('compileblueprint') || lowerToolName.includes('compile_blueprint')) {
            const compilePath = parameters.blueprintpath || 'Blueprint';
            const compileShortName = compilePath.split('/').pop() || compilePath;
            displayName = status === 'running' ? `Compiling ${compileShortName}` : `Compile ${compileShortName}`;
        }
        else if (lowerToolName.includes('searchblueprints') || lowerToolName.includes('search_blueprints')) {
            const searchTerm = parameters.search_term || 'Blueprints';
            displayName = status === 'running' ? `Searching for "${searchTerm}"` : `Search "${searchTerm}"`;
        }
        else if (lowerToolName.includes('getallblueprints') || lowerToolName.includes('get_all_blueprints')) {
            displayName = status === 'running' ? 'Loading all blueprints' : 'Load all blueprints';
        }
        else if (lowerToolName.includes('addnodes') || lowerToolName.includes('add_nodes')) {
            const addPath = parameters.blueprintpath || parameters.bp || 'Blueprint';
            const addShortName = addPath.split('/').pop() || addPath;
            
            // Fix parameter access - backend sends 'graphs', not 'g'
            const graphs = parameters.graphs || parameters.g || [];
            const nodeCount = graphs.reduce((sum, graph) => sum + (graph.nodes ? graph.nodes.length : 0), 0);
            
            displayName = status === 'running' ? `Adding ${nodeCount} nodes to ${addShortName}` : `Add ${nodeCount} nodes to ${addShortName}`;
        }
        else if (lowerToolName.includes('connectpins') || lowerToolName.includes('connect_pins')) {
            const connectPath = parameters.blueprintpath || parameters.bp || 'Blueprint';
            const connectShortName = connectPath.split('/').pop() || connectPath;
            
            // Fix parameter access - backend sends 'connections' array, not 'c'
            const connectionCount = parameters.connections ? parameters.connections.length : 0;
            displayName = status === 'running' ? `Connecting ${connectionCount} pins in ${connectShortName}` : `Connect ${connectionCount} pins in ${connectShortName}`;
        }
        else if (lowerToolName.includes('addcomponents') || lowerToolName.includes('add_components')) {
            const addPath = parameters.blueprintpath || 'Blueprint';
            const addShortName = addPath.split('/').pop() || addPath;
            const componentCount = parameters.components ? parameters.components.length : 0;
            displayName = status === 'running' ? `Adding ${componentCount} components to ${addShortName}` : `Add ${componentCount} components to ${addShortName}`;
        }
        else {
            // Convert camelCase to readable format
            displayName = toolName.replace(/([A-Z])/g, ' $1').replace(/^./, str => str.toUpperCase());
            if (status === 'running') {
                displayName = `Running ${displayName}`;
            }
        }
    }
    
    return { displayName, description };
}

// Helper function to get completed tool display with clickable elements
function getCompletedToolDisplay(originalToolName, result, parameters) {
    const toolName = originalToolName.toLowerCase();
    
    if (toolName.includes('blueprint') && (result || parameters)) {
        // Handle blueprint-related completions
        if (toolName.includes('creating') || toolName.includes('create')) {
            const blueprintName = extractBlueprintNameFromResult(result) || extractBlueprintNameFromOriginal(originalToolName) || (parameters && parameters.blueprint_name);
            if (blueprintName) {
                // For createBlueprint, construct the blueprint path from parameters or result
                const blueprintPath = constructBlueprintPath(parameters, result);
                if (blueprintPath) {
                    return {
                        isClickable: true,
                        html: `Created <span class="blueprint-link" onclick="openBlueprint('${blueprintPath}')" title="Click to open ${blueprintName}">${blueprintName}</span>`,
                        text: `Created ${blueprintName}`
                    };
                } else {
                    return {
                        isClickable: false,
                        text: `Created ${blueprintName}`
                    };
                }
            }
        } else if (toolName.includes('analyzing') || toolName.includes('analyze')) {
            const blueprintName = extractBlueprintNameFromOriginal(originalToolName);
            return {
                isClickable: false,
                text: `Analyzed ${blueprintName}`
            };
        } else if (toolName.includes('compiling') || toolName.includes('compile')) {
            const blueprintName = extractBlueprintNameFromOriginal(originalToolName);
            return {
                isClickable: false,
                text: `Compiled ${blueprintName}`
            };
        }
    }
    
    // Default completion message
    const baseToolName = originalToolName.replace(/^(Creating|Running|Analyzing|Compiling|Searching)\s+/i, '');
    return {
        isClickable: false,
        text: `Completed ${baseToolName}`
    };
}

// Helper function to extract blueprint name from result
function extractBlueprintNameFromResult(result) {
    if (!result) return null;
    
    return result.blueprintName || 
           result.name || 
           (result.path && result.path.split('/').pop()) ||
           null;
}

// Helper function to extract blueprint name from original tool name
function extractBlueprintNameFromOriginal(originalName) {
    const match = originalName.match(/(?:Creating|Analyzing|Compiling|Running)\s+(.+)/i);
    return match ? match[1] : null;
}

// Helper function to construct blueprint path from parameters and result
function constructBlueprintPath(parameters, result) {
    if (!parameters) return null;
    
    // For createBlueprint, path is constructed as: package_path + blueprint_name + ".uasset"
    if (parameters.package_path && parameters.blueprint_name) {
        return `${parameters.package_path}/${parameters.blueprint_name}.${parameters.blueprint_name}`;
    }
    
    // For other tools, try to get path from parameters or result
    return parameters.blueprintpath || 
           parameters.bp || 
           (result && result.path) || 
           null;
}

// Function to handle blueprint link clicks
function openBlueprint(blueprintPath) {
    console.log('Opening blueprint:', blueprintPath);
    if (ue && ue.neoai) {
        // Call UE function to open the blueprint
        ue.neoai.openblueprint(blueprintPath);
    } else {
        console.error('NeoAI interface not available for opening blueprint');
    }
}

// Function to handle incoming chat messages from C++ WebSocket
function handleChatMessage(messageJson) {
    try {
        const message = JSON.parse(messageJson);
        
        if (message.type === 'tool_complete') {
            // Update tool status to completed
            const toolId = message.toolId;
            const status = message.status || 'completed';
            const summary = message.result?.summary || '';
            const result = message.result || {};
            
            console.log('Updating tool status:', toolId, status, summary);
            
            updateToolCallStatus(toolId, status, summary, result);
        }
        // Add other message type handlers as needed
        
    } catch (error) {
        console.error('Error parsing chat message:', error, messageJson);
    }
}

// Error handling functions
function addErrorMessage(errorText) {
    console.log('addErrorMessage called with:', errorText);
    
    // Hide welcome message if this is the first message
    if (messageCount === 0) {
        welcomeMessage.style.display = 'none';
    }
    
    // Hide typing indicator
    hideTypingIndicator();
    
    messageCount++;
    
    const messageDiv = document.createElement('div');
    messageDiv.className = 'message error';
    
    // Add message actions
    const actionsDiv = document.createElement('div');
    actionsDiv.className = 'message-actions';
    
    const copyBtn = document.createElement('button');
    copyBtn.className = 'message-action-btn';
    copyBtn.innerHTML = '📋';
    copyBtn.title = 'Copy error message';
    copyBtn.onclick = () => copyMessage(errorText);
    actionsDiv.appendChild(copyBtn);
    
    const senderDiv = document.createElement('div');
    senderDiv.className = 'message-sender';
    senderDiv.textContent = 'Error';
    
    const contentDiv = document.createElement('div');
    contentDiv.className = 'message-content';
    contentDiv.innerHTML = `<div style="display: flex; align-items: center; gap: 8px;"><span style="font-size: 16px;">❌</span><span>${parseMarkdown(errorText)}</span></div>`;
    
    messageDiv.appendChild(actionsDiv);
    messageDiv.appendChild(senderDiv);
    messageDiv.appendChild(contentDiv);
    
    messagesContainer.appendChild(messageDiv);
    scrollToBottom();
    
    console.log('addErrorMessage created error message element:', messageDiv);
    return messageDiv;
}

function addErrorBlock(errorText) {
    console.log('addErrorBlock called with:', errorText);
    
    // Find the most recent assistant message to add the error block to
    const messages = messagesContainer.querySelectorAll('.message.assistant');
    let targetMessage = null;
    
    if (messages.length > 0) {
        targetMessage = messages[messages.length - 1];
    }
    
    if (!targetMessage) {
        console.warn('No assistant message found to add error block to, creating standalone error message');
        return addErrorMessage(errorText);
    }
    
    // Create error block element
    const errorBlock = document.createElement('div');
    errorBlock.className = 'error-block';
    
    // Create error header
    const errorHeader = document.createElement('div');
    errorHeader.className = 'error-block-header';
    
    const errorIcon = document.createElement('span');
    errorIcon.className = 'error-block-icon';
    errorIcon.textContent = '❌';
    
    const errorTitle = document.createElement('span');
    errorTitle.textContent = 'Error';
    
    errorHeader.appendChild(errorIcon);
    errorHeader.appendChild(errorTitle);
    
    // Create error content
    const errorContent = document.createElement('div');
    errorContent.className = 'error-block-content';
    errorContent.innerHTML = parseMarkdown(errorText);
    
    errorBlock.appendChild(errorHeader);
    errorBlock.appendChild(errorContent);
    
    // Add to the target message
    targetMessage.appendChild(errorBlock);
    scrollToBottom();
    
    console.log('addErrorBlock added error block to message:', targetMessage);
    return errorBlock;
}

// Global functions for backend to call
window.addMessage = addMessage;
window.clearChat = clearChat;
window.updateConnectionStatus = updateConnectionStatus;
window.showConnectionOverlay = showConnectionOverlay;
// handleConnectClick removed - connection handled by main module
window.addReasoningBlock = addReasoningBlock;
window.updateStreamingMessage = updateStreamingMessage;
window.updateStreamingReasoning = updateStreamingReasoning;
window.finalizeStreamingMessage = finalizeStreamingMessage;
window.addToolCallBlock = addToolCallBlock;
window.updateToolCallStatus = updateToolCallStatus;
window.addTodoListBlock = addTodoListBlock;
window.addErrorMessage = addErrorMessage;
window.addErrorBlock = addErrorBlock;
window.setGenerating = setGenerating;
window.showTypingIndicator = showTypingIndicator;
window.hideTypingIndicator = hideTypingIndicator;
window.handleChatMessage = handleChatMessage;
// Live pricing functions
window.updateQueryCost = updateQueryCost;
window.showLivePricing = showLivePricing;
window.hideLivePricing = hideLivePricing;

// Conversation Management Functions
function updateConversationsList(conversationsJson) {
    console.log('=== updateConversationsList called ===');
    console.log('Raw JSON string:', conversationsJson);
    
    // Debug logging
    if (window.debugConversations) {
        console.log('updateConversationsList called with ' + conversationsJson.length + ' chars');
    }
    
    try {
        console.log('Attempting to parse JSON...');
        const data = JSON.parse(conversationsJson);
        console.log('Successfully parsed data:', data);
        console.log('Data type:', typeof data);
        console.log('Has conversations field:', !!data.conversations);
        
        conversations = data.conversations || [];
        console.log('Final conversations array:', conversations);
        console.log('Conversations array:', conversations);
        
        const conversationList = document.getElementById('conversationList');
        
        // Hide loading states first
        hideConversationsStates();
        
        // Clear existing conversation items (but preserve state elements)
        const existingItems = conversationList.querySelectorAll('.conversation-item');
        existingItems.forEach(item => item.remove());
        
        // Check if we have conversations
        if (conversations.length === 0) {
            showConversationsEmpty();
            return;
        }
        
        // Sort conversations by most recent first (latest to oldest)
        conversations.sort((a, b) => {
            const dateA = new Date(a.lastOpenedAt || a.createdAt || 0);
            const dateB = new Date(b.lastOpenedAt || b.createdAt || 0);
            return dateB.getTime() - dateA.getTime(); // Most recent first
        });
        
        // Add conversation items
        conversations.forEach(conversation => {
            const conversationItem = document.createElement('div');
            conversationItem.className = 'conversation-item';
            if (conversation.id === currentConversationId) {
                conversationItem.classList.add('active');
            }
            
            const messageCount = conversation.messageCount || 0;
            const timeStr = formatTime(conversation.lastOpenedAt || conversation.createdAt);
            
            conversationItem.innerHTML = `
                <div class="conversation-content">
                    <div class="conversation-title">${escapeHtml(conversation.name)}</div>
                    <div class="conversation-meta">${timeStr} • ${messageCount} msgs</div>
                </div>
                <button class="conversation-delete" onclick="deleteConversation('${conversation.id}')">❌</button>
            `;
            
            conversationItem.addEventListener('click', function(e) {
                if (!e.target.classList.contains('conversation-delete')) {
                    loadConversation(conversation.id);
                }
            });
            
            conversationList.appendChild(conversationItem);
        });
        
        console.log(`Successfully loaded ${conversations.length} conversations`);
        
    } catch (error) {
        console.error('Error parsing conversations JSON:', error);
        showConversationsError();
    }
}

function loadConversation(conversationId) {
    if (ue && ue.neoai) {
        currentConversationId = conversationId;
        ue.neoai.loadconversation(conversationId);
        
        // Update UI to show active conversation
        document.querySelectorAll('.conversation-item').forEach(item => {
            item.classList.remove('active');
        });
        
        const activeItem = document.querySelector(`[onclick*="${conversationId}"]`);
        if (activeItem) {
            activeItem.closest('.conversation-item').classList.add('active');
        }
    }
}

function deleteConversation(conversationId) {
    if (confirm('Are you sure you want to delete this conversation?')) {
        if (ue && ue.neoai) {
            ue.neoai.deleteconversation(conversationId);
        }
    }
}

function startNewConversation() {
    if (ue && ue.neoai) {
        ue.neoai.startnewconversation();
    }
}

function clearActiveConversation() {
    // Clear active state from all conversations
    document.querySelectorAll('.conversation-item').forEach(item => {
        item.classList.remove('active');
    });
    currentConversationId = null;
}

function deleteAllConversations() {
    if (confirm('Are you sure you want to delete ALL conversations? This cannot be undone.')) {
        if (ue && ue.neoai) {
            ue.neoai.deleteallconversations();
        }
    }
}

function formatTime(dateString) {
    const date = new Date(dateString);
    const now = new Date();
    const diffMs = now - date;
    const diffMinutes = Math.floor(diffMs / (1000 * 60));
    const diffHours = Math.floor(diffMs / (1000 * 60 * 60));
    const diffDays = Math.floor(diffHours / 24);
    
    if (diffDays > 0) {
        return `${diffDays}d ago`;
    } else if (diffHours > 0) {
        return `${diffHours}h ago`;
    } else if (diffMinutes > 0) {
        return `${diffMinutes}m ago`;
    } else {
        return 'Just now';
    }
}

function escapeHtml(text) {
    const div = document.createElement('div');
    div.textContent = text;
    return div.innerHTML;
}

// Initialize conversations on page load
function initializeConversations() {
    console.log('Initializing conversations...');
    
    // Show loading state immediately
    showConversationsLoading();
    
    // Add delay to ensure WebSocket/HTTP client is ready
    setTimeout(() => {
        if (ue && ue.neoai) {
            console.log('Loading conversations from backend...');
            ue.neoai.loadconversations();
        } else {
            console.error('NeoAI interface not available during initialization');
            showConversationsError();
        }
    }, 1000); // 1 second delay to avoid race conditions
}

// User Profile Management Functions
function updateUserProfile(userJson) {
    console.log('=== updateUserProfile called ===');
    console.log('Raw JSON string:', userJson);
    
    try {
        const user = JSON.parse(userJson);
        console.log('Parsed user data:', user);
        
        // Update user name
        const userNameElement = document.querySelector('.user-name');
        if (userNameElement) {
            userNameElement.textContent = user.name || 'User';
        }
        
        // Update user subscription status
        const userSubscriptionElement = document.querySelector('.user-subscription');
        if (userSubscriptionElement) {
            let subscriptionText = 'Free Plan';
            if (user.subscriptionStatus === 'premium' || user.subscriptionStatus === 'active') {
                subscriptionText = 'Premium Plan';
            }
            userSubscriptionElement.textContent = subscriptionText;
        }
        
        // Update user avatar (image or first letter of name)
        const userAvatarElement = document.querySelector('.user-avatar');
        if (userAvatarElement) {
            if (user.image && user.image.trim() !== '') {
                // Use the profile image
                userAvatarElement.style.backgroundImage = `url(${user.image})`;
                userAvatarElement.style.backgroundSize = 'cover';
                userAvatarElement.style.backgroundPosition = 'center';
                userAvatarElement.textContent = ''; // Clear text content
            } else if (user.name) {
                // Fallback to first letter of name
                userAvatarElement.style.backgroundImage = 'none';
                userAvatarElement.textContent = user.name.charAt(0).toUpperCase();
            }
        }
        
        console.log('User profile updated successfully');
        
    } catch (error) {
        console.error('Failed to parse user profile JSON:', error);
    }
}

// Expose conversation functions globally
window.updateConversationsList = updateConversationsList;
window.loadConversation = loadConversation;
window.updateUserProfile = updateUserProfile;
window.deleteConversation = deleteConversation;
window.startNewConversation = startNewConversation;
window.clearActiveConversation = clearActiveConversation;
window.deleteAllConversations = deleteAllConversations;

// @ Mention System Functions
function handleMentionInput(e) {
    const input = messageInput.value;
    const cursorPos = messageInput.selectionStart;
    
    // Find @ symbol before cursor
    const textBeforeCursor = input.substring(0, cursorPos);
    const lastAtIndex = textBeforeCursor.lastIndexOf('@');
    
    if (lastAtIndex !== -1) {
        // Check if @ is at start or preceded by whitespace
        const charBeforeAt = lastAtIndex > 0 ? textBeforeCursor[lastAtIndex - 1] : ' ';
        if (charBeforeAt === ' ' || lastAtIndex === 0) {
            const searchTerm = textBeforeCursor.substring(lastAtIndex + 1);
            
            // Only show dropdown if there's no space after @
            if (!searchTerm.includes(' ')) {
                currentMentionStart = lastAtIndex;
                
                // Load blueprints on-demand if not already loaded
                if (availableBlueprints.length === 0) {
                    console.log('Loading blueprints on-demand for @ mention');
                    loadBlueprints();
                }
                
                filterBlueprints(searchTerm);
                showMentionDropdown();
                return;
            }
        }
    }
    
    // Hide dropdown if @ not found or conditions not met
    hideMentionDropdown();
}

function filterBlueprints(searchTerm) {
    filteredBlueprints = availableBlueprints.filter(blueprint => 
        blueprint.toLowerCase().includes(searchTerm.toLowerCase())
    );
    selectedMentionIndex = filteredBlueprints.length > 0 ? 0 : -1;
    updateMentionDropdown();
}

function showMentionDropdown() {
    if (!mentionDropdown) {
        createMentionDropdown();
    }
    
    // Show dropdown first to calculate its actual height
    mentionDropdown.style.display = 'block';
    
    // Position dropdown relative to input
    const inputRect = messageInput.getBoundingClientRect();
    mentionDropdown.style.left = inputRect.left + 'px';
    
    // Get actual dropdown height after content is rendered
    const dropdownHeight = mentionDropdown.offsetHeight;
    const spaceAbove = inputRect.top;
    const spaceBelow = window.innerHeight - inputRect.bottom;
    
    if (spaceAbove >= dropdownHeight || spaceAbove > spaceBelow) {
        // Position above input
        mentionDropdown.style.top = (inputRect.top - dropdownHeight - 8) + 'px';
    } else {
        // Position below input
        mentionDropdown.style.top = (inputRect.bottom + 8) + 'px';
    }
}

function hideMentionDropdown() {
    if (mentionDropdown) {
        mentionDropdown.style.display = 'none';
    }
    currentMentionStart = -1;
    selectedMentionIndex = -1;
}

function createMentionDropdown() {
    mentionDropdown = document.createElement('div');
    mentionDropdown.className = 'mention-dropdown';
    mentionDropdown.style.display = 'none';
    document.body.appendChild(mentionDropdown);
}

function updateMentionDropdown() {
    if (!mentionDropdown) return;
    
    mentionDropdown.innerHTML = '';
    
    if (filteredBlueprints.length === 0) {
        const noResults = document.createElement('div');
        noResults.className = 'mention-item no-results';
        noResults.textContent = 'No blueprints found';
        mentionDropdown.appendChild(noResults);
        return;
    }
    
    filteredBlueprints.forEach((blueprint, index) => {
        const item = document.createElement('div');
        item.className = `mention-item ${index === selectedMentionIndex ? 'selected' : ''}`;
        item.innerHTML = `
            <span class="mention-icon">📋</span>
            <span class="mention-name">${blueprint}</span>
        `;
        
        item.addEventListener('click', () => selectBlueprint(blueprint));
        mentionDropdown.appendChild(item);
    });
}

function updateMentionSelection() {
    const items = mentionDropdown.querySelectorAll('.mention-item:not(.no-results)');
    items.forEach((item, index) => {
        item.classList.toggle('selected', index === selectedMentionIndex);
    });
    
    // Scroll the selected item into view
    if (selectedMentionIndex >= 0 && selectedMentionIndex < items.length) {
        const selectedItem = items[selectedMentionIndex];
        selectedItem.scrollIntoView({
            behavior: 'instant',
            block: 'nearest',
            inline: 'nearest'
        });
    }
}

function selectBlueprint(blueprint) {
    const input = messageInput.value;
    const beforeMention = input.substring(0, currentMentionStart);
    const afterCursor = input.substring(messageInput.selectionStart);
    
    const newValue = beforeMention + '@' + blueprint + ' ' + afterCursor;
    messageInput.value = newValue;
    
    // Set cursor position after the inserted blueprint
    const newCursorPos = beforeMention.length + blueprint.length + 2;
    messageInput.setSelectionRange(newCursorPos, newCursorPos);
    
    hideMentionDropdown();
    messageInput.focus();
    
    // Add blueprint to main context system
    if (ue && ue.neoai && ue.neoai.addblueprinttocontext) {
        console.log('Adding blueprint to main context:', blueprint);
        ue.neoai.addblueprinttocontext(blueprint);
    }
    
    // Update highlight layer after selection
    updateHighlightLayer();
}

// Highlight layer functions for blueprint mentions
function updateHighlightLayer() {
    if (!highlightLayer) return;
    
    const text = messageInput.value;
    const blueprintRegex = /@([A-Za-z0-9_][A-Za-z0-9_]*)/g;
    
    // Create highlighted version, but only highlight VALID blueprints
    let highlightedText = text.replace(blueprintRegex, function(match, blueprintName) {
        const fullBlueprintName = '@' + blueprintName;
        // Only highlight if the blueprint exists in our available list
        if (availableBlueprints.includes(blueprintName)) {
            return '<span class="bp-mention">' + fullBlueprintName + '</span>';
        } else {
            // Return the original text without highlighting for invalid blueprints
            return fullBlueprintName;
        }
    });
    
    highlightedText = highlightedText.replace(/\n/g, '<br>');
    
    highlightLayer.innerHTML = highlightedText;
    
    // Sync scroll position
    highlightLayer.scrollTop = messageInput.scrollTop;
    highlightLayer.scrollLeft = messageInput.scrollLeft;
}

// Sync scroll between textarea and highlight layer
messageInput.addEventListener('scroll', function() {
    if (highlightLayer) {
        highlightLayer.scrollTop = messageInput.scrollTop;
        highlightLayer.scrollLeft = messageInput.scrollLeft;
    }
});

// Hide dropdown when clicking outside
document.addEventListener('click', function(e) {
    if (mentionDropdown && !mentionDropdown.contains(e.target) && e.target !== messageInput) {
        hideMentionDropdown();
    }
});

// Initialize image paste functionality
function initializeImagePaste() {
    if (messageInput) {
        // Add a visual indicator that the listener is attached
        messageInput.title = 'Image paste enabled - copy and paste images here';
        messageInput.placeholder = 'Type your message here... (You can paste images!)';
        
        // Handle image paste in the input
        messageInput.addEventListener('paste', function(e) {
            // Show debug message in the input temporarily
            const originalPlaceholder = messageInput.placeholder;
            messageInput.placeholder = 'Paste detected...';
            setTimeout(() => messageInput.placeholder = originalPlaceholder, 1000);
            
            const items = e.clipboardData.items;
            
            // Update placeholder with items count
            messageInput.placeholder = `Found ${items.length} items...`;
            
            for (let i = 0; i < items.length; i++) {
                const item = items[i];
                
                if (item.type.indexOf('image') !== -1) {
                    messageInput.placeholder = `Image found! Type: ${item.type}`;
                    e.preventDefault(); // Prevent default paste behavior for images
                    
                    const file = item.getAsFile();
                    if (file) {
                        messageInput.placeholder = 'Processing image...';
                        handleImagePaste(file);
                    } else {
                        messageInput.placeholder = 'No file obtained';
                    }
                    break;
                }
            }
            
            // If no image was found, show what we did find
            if (!Array.from(items).some(item => item.type.indexOf('image') !== -1)) {
                const types = Array.from(items).map(item => item.type).join(', ');
                messageInput.placeholder = `No image. Found: ${types}`;
            }
            
            // Reset placeholder after delay
            setTimeout(() => messageInput.placeholder = 'Type your message here... (You can paste images!)', 3000);
        });
    } else {
        // Visual feedback if element not found
        const errorDiv = document.createElement('div');
        errorDiv.style.cssText = 'position: fixed; top: 10px; right: 10px; background: red; color: white; padding: 10px; z-index: 9999;';
        errorDiv.textContent = 'messageInput element not found!';
        document.body.appendChild(errorDiv);
        setTimeout(() => document.body.removeChild(errorDiv), 3000);
    }
}

// Context Management Functions
function initializeContextSystem() {
    // Add event listeners for context interactions
    if (contextClearAll) {
        contextClearAll.addEventListener('click', clearAllContext);
    }
    
    // Add click handlers for existing context remove buttons
    updateContextEventHandlers();
    
    // Hide context display initially since it starts empty
    if (activeContexts.length === 0) {
        contextDisplay.classList.add('hidden');
        contextDisplay.classList.add('no-items');
    }
}

function updateContextEventHandlers() {
    const removeButtons = contextItems.querySelectorAll('.context-remove');
    removeButtons.forEach(button => {
        button.addEventListener('click', function(e) {
            e.stopPropagation();
            const contextItem = button.closest('.context-item');
            removeContext(contextItem);
        });
    });
    
    // Add click handlers for context items (to focus/navigate)
    const contextItemElements = contextItems.querySelectorAll('.context-item');
    contextItemElements.forEach(item => {
        item.addEventListener('click', function(e) {
            // Don't trigger if clicking the remove button
            if (e.target.classList.contains('context-remove')) {
                return;
            }
            
            const type = item.dataset.type;
            const name = item.dataset.name;
            focusOnContextItem(type, name);
        });
    });
}

function addContext(type, name, data = {}, nativeRef = null) {
    // Check if context already exists
    const existingIndex = activeContexts.findIndex(ctx => ctx.type === type && ctx.name === name);
    if (existingIndex !== -1) {
        console.log('Context already exists:', name);
        return;
    }
    
    // Add to active contexts - store native UE object reference
    const context = { type, name, data, nativeRef };
    activeContexts.push(context);
    
    // Create visual context item
    const contextItem = createContextItem(context);
    contextItems.appendChild(contextItem);
    
    // Show context display
    contextDisplay.classList.remove('hidden');
    contextDisplay.classList.remove('no-items');
    
    console.log('Added context:', context);
}

function removeContext(contextItem) {
    const type = contextItem.dataset.type;
    const name = contextItem.dataset.name;
    
    // Remove from active contexts
    const index = activeContexts.findIndex(ctx => ctx.type === type && ctx.name === name);
    if (index !== -1) {
        activeContexts.splice(index, 1);
    }
    
    // Remove visual element
    contextItem.remove();
    
    // Hide context display if empty
    if (activeContexts.length === 0) {
        contextDisplay.classList.add('hidden');
        contextDisplay.classList.add('no-items');
    }
    
    console.log('Removed context:', { type, name });
}

function updateContextDisplay() {
    // Clear existing items
    contextItems.innerHTML = '';
    
    if (activeContexts.length === 0) {
        contextDisplay.classList.add('hidden');
        contextDisplay.classList.add('no-items');
        return;
    }
    
    // Show context display
    contextDisplay.classList.remove('hidden');
    contextDisplay.classList.remove('no-items');
    
    // Add each context item
    for (const context of activeContexts) {
        const contextElement = createContextItem(context);
        contextItems.appendChild(contextElement);
    }
    
    console.log('Updated context display with', activeContexts.length, 'items');
}

function clearAllContext() {
    activeContexts = [];
    updateContextDisplay();
    console.log('Cleared all context');
}

function createContextItem(context) {
    // Handle image contexts specially
    if (context.type === 'image') {
        return createImageContextElement(context);
    }
    
    const item = document.createElement('div');
    item.className = `context-item context-${context.type}`;
    item.dataset.type = context.type;
    item.dataset.name = context.name;
    item.title = `Click to focus on ${context.name} (${context.type})`;
    
    const icons = {
        blueprint: '📋',
        node: '🔗',
        asset: '🎨',
        material: '🎨',
        mesh: '🗿',
        texture: '🖼️'
    };
    
    item.innerHTML = `
        <span class="context-icon">${icons[context.type] || '📄'}</span>
        <span class="context-name">${context.name}</span>
        <span class="context-type">${context.type.charAt(0).toUpperCase() + context.type.slice(1)}</span>
        <button class="context-remove" title="Remove from context">×</button>
    `;
    
    // Add click handler for the item (to focus/navigate)
    item.addEventListener('click', function(e) {
        // Don't trigger if clicking the remove button
        if (e.target.classList.contains('context-remove')) {
            return;
        }
        focusOnContextItem(context.type, context.name);
    });
    
    // Add click handler for remove button
    const removeButton = item.querySelector('.context-remove');
    removeButton.addEventListener('click', function(e) {
        e.stopPropagation();
        removeContext(item);
    });
    
    return item;
}

function createMessageContextItem(context) {
    const item = document.createElement('div');
    item.className = `context-item context-${context.type} message-context-item`;
    item.dataset.type = context.type;
    item.dataset.name = context.name;
    item.dataset.contextId = context.nativeRef || context.data?.contextId || '';
    item.title = `Click to focus on ${context.name} (${context.type})`;
    
    const icons = {
        blueprint: '📋',
        node: '🔗',
        asset: '🎨',
        material: '🎨',
        mesh: '🗿',
        texture: '🖼️'
    };
    
    // Don't include remove button for message context items
    item.innerHTML = `
        <span class="context-icon">${icons[context.type] || '📄'}</span>
        <span class="context-name">${context.name}</span>
        <span class="context-type">${context.type.charAt(0).toUpperCase() + context.type.slice(1)}</span>
    `;
    
    // Add click handler for focusing/navigating using stored context ID
    item.addEventListener('click', function(e) {
        focusOnMessageContextItem(context.type, context.name, item.dataset.contextId);
    });
    
    return item;
}

function focusOnMessageContextItem(type, name, contextId) {
    console.log(`Focus requested on message context ${type}: ${name} (ID: ${contextId})`);
    
    if (!contextId) {
        console.warn('No context ID available for message context item');
        return;
    }
    
    // Call UE to focus using context ID directly
    if (ue && ue.neoai) {
        switch(type) {
            case 'blueprint':
                if (ue.neoai.focusblueprint) {
                    ue.neoai.focusblueprint(contextId);
                }
                break;
            case 'node':
                if (ue.neoai.focusnode) {
                    ue.neoai.focusnode(contextId);
                }
                break;
            case 'asset':
                if (ue.neoai.focusasset) {
                    ue.neoai.focusasset(contextId);
                }
                break;
        }
    } else {
        console.error('UE NeoAI interface not available');
    }
}

function getContextsForMessage() {
    // Extract data on-demand from stored native references
    const contextData = [];
    
    for (const ctx of activeContexts) {
        // Handle image contexts specially
        if (ctx.type === 'image') {
            contextData.push({
                type: 'image',
                id: ctx.id,
                name: ctx.name,
                data: ctx.data, // Base64 image data
                mimeType: ctx.mimeType,
                size: ctx.size
            });
        } else if (ctx.nativeRef && ue && ue.neoai) {
            // Extract data from native UE objects when sending message
            let extractedData = null;
            
            switch(ctx.type) {
                case 'blueprint':
                    if (ue.neoai.extractblueprintdata) {
                        extractedData = ue.neoai.extractblueprintdata(ctx.nativeRef);
                    }
                    break;
                case 'node':
                    if (ue.neoai.extractnodedata) {
                        extractedData = ue.neoai.extractnodedata(ctx.nativeRef);
                    }
                    break;
                case 'asset':
                    if (ue.neoai.extractassetdata) {
                        extractedData = ue.neoai.extractassetdata(ctx.nativeRef);
                    }
                    break;
            }
            
            contextData.push({
                type: ctx.type,
                name: ctx.name,
                data: extractedData || ctx.data, // Fallback to stored data
                nativeRef: ctx.nativeRef // Include reference for debugging
            });
        } else {
            // No native reference, use stored data
            contextData.push({
                type: ctx.type,
                name: ctx.name,
                data: ctx.data
            });
        }
    }
    
    return contextData;
}

function focusOnContextItem(type, name) {
    console.log(`Focus requested on ${type}: ${name}`);
    
    // Find the context with stored context ID
    const context = activeContexts.find(ctx => ctx.type === type && ctx.name === name);
    if (!context || !context.nativeRef) {
        return;
    }
    
    // Call UE to focus using context ID (C++ will lookup actual native reference)
    if (ue && ue.neoai) {
        const contextId = context.nativeRef; // This is actually the context ID string like "n1"
        
        switch(type) {
            case 'blueprint':
                if (ue.neoai.focusblueprint) {
                    ue.neoai.focusblueprint(contextId);
                }
                break;
            case 'node':
                if (ue.neoai.focusnode) {
                    ue.neoai.focusnode(contextId);
                }
                break;
            case 'asset':
                if (ue.neoai.focusasset) {
                    ue.neoai.focusasset(contextId);
                }
                break;
        }
    }
}

// Image context handling functions
function handleImagePaste(file) {
    // Show visual feedback
    messageInput.placeholder = `Reading image: ${file.name || 'Pasted Image'}`;
    
    // Create a unique ID for this image
    const imageId = 'img_' + Date.now() + '_' + Math.random().toString(36).substr(2, 9);
    
    // Create FileReader to convert image to base64
    const reader = new FileReader();
    reader.onload = function(e) {
        const base64Data = e.target.result;
        
        // Add image to context
        addImageToContext(imageId, file.name || 'Pasted Image', base64Data, file.type);
        
        // Show success feedback
        messageInput.placeholder = 'Image added to context!';
        setTimeout(() => messageInput.placeholder = 'Type your message here...', 2000);
    };
    
    reader.onerror = function() {
        messageInput.placeholder = 'Failed to read image';
        setTimeout(() => messageInput.placeholder = 'Type your message here...', 2000);
    };
    
    // Read the file as base64
    reader.readAsDataURL(file);
}

function addImageToContext(imageId, imageName, base64Data, mimeType) {
    // Check if image already exists
    const existingIndex = activeContexts.findIndex(ctx => ctx.type === 'image' && ctx.id === imageId);
    if (existingIndex !== -1) {
        console.log('Image already in context');
        return;
    }
    
    // Create image context object
    const imageContext = {
        type: 'image',
        id: imageId,
        name: imageName,
        data: base64Data,
        mimeType: mimeType,
        size: Math.round(base64Data.length * 0.75) // Approximate file size
    };
    
    // Add to active contexts
    activeContexts.push(imageContext);
    
    // Update context display
    updateContextDisplay();
    
    console.log('Added image to context:', imageName);
}

function createImageContextElement(context) {
    const contextItem = document.createElement('div');
    contextItem.className = 'context-item context-image';
    contextItem.dataset.type = 'image';
    contextItem.dataset.id = context.id;
    contextItem.title = `Click to view full image: ${context.name}`;
    
    // Create image preview (small thumbnail like an icon)
    const preview = document.createElement('img');
    preview.className = 'context-image-preview';
    preview.src = context.data;
    preview.alt = context.name;
    
    // Create info section (similar to other context items)
    const info = document.createElement('div');
    info.className = 'context-image-info';
    
    const name = document.createElement('span');
    name.className = 'context-image-name';
    name.textContent = context.name;
    name.title = context.name;
    
    const size = document.createElement('span');
    size.className = 'context-image-size';
    size.textContent = formatFileSize(context.size);
    
    info.appendChild(name);
    info.appendChild(size);
    
    // Create remove button (like other context items)
    const removeBtn = document.createElement('button');
    removeBtn.className = 'context-remove';
    removeBtn.innerHTML = '×';
    removeBtn.title = 'Remove image';
    removeBtn.onclick = (e) => {
        e.stopPropagation();
        removeImageFromContext(context.id);
    };
    
    // Assemble the context item
    contextItem.appendChild(preview);
    contextItem.appendChild(info);
    contextItem.appendChild(removeBtn);
    
    // Add click handler to show full image (but not on remove button)
    contextItem.addEventListener('click', function(e) {
        if (!e.target.classList.contains('context-remove')) {
            showFullImage(context);
        }
    });
    
    return contextItem;
}

function removeImageFromContext(imageId) {
    const index = activeContexts.findIndex(ctx => ctx.type === 'image' && ctx.id === imageId);
    if (index !== -1) {
        activeContexts.splice(index, 1);
        updateContextDisplay();
        console.log('Removed image from context:', imageId);
    }
}

function showFullImage(context) {
    // Create modal overlay
    const overlay = document.createElement('div');
    overlay.style.cssText = `
        position: fixed;
        top: 0;
        left: 0;
        width: 100%;
        height: 100%;
        background: rgba(0, 0, 0, 0.9);
        display: flex;
        flex-direction: column;
        align-items: center;
        justify-content: center;
        z-index: 10000;
        cursor: pointer;
        backdrop-filter: blur(4px);
    `;
    
    // Image title
    const title = document.createElement('div');
    title.textContent = context.name;
    title.style.cssText = `
        color: white;
        font-family: 'Manrope', system-ui, sans-serif;
        font-size: 16px;
        font-weight: 500;
        margin-bottom: 20px;
        text-align: center;
        max-width: 90%;
        overflow: hidden;
        text-overflow: ellipsis;
        white-space: nowrap;
    `;
    
    // Image container
    const imgContainer = document.createElement('div');
    imgContainer.style.cssText = `
        max-width: 90%;
        max-height: 80%;
        position: relative;
        border-radius: 12px;
        overflow: hidden;
        box-shadow: 0 8px 32px rgba(0, 0, 0, 0.6);
    `;
    
    const img = document.createElement('img');
    img.src = context.data;
    img.style.cssText = `
        width: 100%;
        height: 100%;
        object-fit: contain;
        display: block;
    `;
    
    // Close instruction
    const instruction = document.createElement('div');
    instruction.textContent = 'Click anywhere or press ESC to close';
    instruction.style.cssText = `
        color: rgba(255, 255, 255, 0.7);
        font-family: 'Manrope', system-ui, sans-serif;
        font-size: 14px;
        margin-top: 20px;
        text-align: center;
    `;
    
    imgContainer.appendChild(img);
    overlay.appendChild(title);
    overlay.appendChild(imgContainer);
    overlay.appendChild(instruction);
    document.body.appendChild(overlay);
    
    // Close on click
    overlay.onclick = () => {
        document.body.removeChild(overlay);
        document.removeEventListener('keydown', handleEscape);
    };
    
    // Close on escape key
    const handleEscape = (e) => {
        if (e.key === 'Escape') {
            document.body.removeChild(overlay);
            document.removeEventListener('keydown', handleEscape);
        }
    };
    document.addEventListener('keydown', handleEscape);
}

function formatFileSize(bytes) {
    if (bytes === 0) return '0 B';
    const k = 1024;
    const sizes = ['B', 'KB', 'MB', 'GB'];
    const i = Math.floor(Math.log(bytes) / Math.log(k));
    return parseFloat((bytes / Math.pow(k, i)).toFixed(1)) + ' ' + sizes[i];
}

// Function to open custom agent dashboard
function openCustomAgentDashboard() {
    console.log('Opening custom agent dashboard in external browser...');
    
    // Try to open in external browser through UE interface
    if (typeof ue !== 'undefined' && ue.neoai) {
        // Check if there's a method to open external URLs
        if (ue.neoai.openexternalurl) {
            ue.neoai.openexternalurl('https://neo.betide.studio/dashboard/');
            return;
        }
    }
    
    // If no UE method available, show message to user
    console.log('No external URL opening method available - this should be implemented in C++');
}

// Debug: Log when functions are exposed
console.log('Global functions exposed:', {
    addMessage: window.addMessage,
    updateStreamingMessage: window.updateStreamingMessage,
    finalizeStreamingMessage: window.finalizeStreamingMessage,
    addTodoListBlock: window.addTodoListBlock,
    updateConversationsList: window.updateConversationsList,
    loadConversation: window.loadConversation,
    startNewConversation: window.startNewConversation
});