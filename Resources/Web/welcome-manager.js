// Welcome Manager - Agent-specific welcome screens and suggestions
class WelcomeManager {
    constructor() {
        this.agentWelcomeContent = {
            auto: {
                title: "Auto Orchestrator",
                subtitle: "Your AI assistant that automatically selects the best agent for your task",
                icon: "🔀",
                suggestions: [
                    {
                        text: "Help me with my Blueprint",
                        prompt: "I need help with my Blueprint - can you analyze it and suggest improvements?",
                        icon: "📊"
                    },
                    {
                        text: "Create a complete system",
                        prompt: "Help me create a complete health system with UI, logic, and effects",
                        icon: "🏗️"
                    },
                    {
                        text: "Fix my project issue",
                        prompt: "Something in my project isn't working correctly, can you help debug it?",
                        icon: "🔧"
                    },
                    {
                        text: "Optimize my game",
                        prompt: "Help me optimize my game's performance and identify bottlenecks",
                        icon: "⚡"
                    }
                ]
            },
            graph: {
                title: "Graph Agent",
                subtitle: "Your AI assistant for Blueprint development and node management",
                icon: "📊",
                suggestions: [
                    {
                        text: "Create custom Blueprint nodes",
                        prompt: "How do I create a custom Blueprint node with input and output pins?",
                        icon: "🔧"
                    },
                    {
                        text: "Connect nodes automatically", 
                        prompt: "Help me connect these Blueprint nodes: health calculation to damage system",
                        icon: "🔗"
                    },
                    {
                        text: "Debug Blueprint execution",
                        prompt: "My Blueprint isn't working, help me debug the execution flow",
                        icon: "🐛"
                    },
                    {
                        text: "Convert C++ to Blueprint",
                        prompt: "Convert this C++ function to Blueprint nodes",
                        icon: "🔄"
                    },
                    {
                        text: "Optimize Blueprint performance",
                        prompt: "Help me optimize my Blueprint for better performance",
                        icon: "⚡"
                    },
                    {
                        text: "Create Blueprint interface",
                        prompt: "How do I create a Blueprint interface for communication between objects?",
                        icon: "📡"
                    }
                ]
            },
            data: {
                title: "Data Management Agent",
                subtitle: "Your AI assistant for DataTables, structs, enums, and data organization",
                icon: "📋",
                suggestions: [
                    {
                        text: "Create DataTable structure",
                        prompt: "Help me create a DataTable for weapon stats with proper structure",
                        icon: "📊"
                    },
                    {
                        text: "Design custom structs",
                        prompt: "Create a struct for player inventory with items and quantities",
                        icon: "🏗️"
                    },
                    {
                        text: "Set up game enums",
                        prompt: "Help me create enums for game states, weapon types, and character classes",
                        icon: "📋"
                    },
                    {
                        text: "Import CSV data",
                        prompt: "How do I import CSV data into DataTables for my game?",
                        icon: "📥"
                    },
                    {
                        text: "Optimize data access",
                        prompt: "Help me optimize DataTable lookups and data access patterns",
                        icon: "⚡"
                    },
                    {
                        text: "Data validation setup",
                        prompt: "Set up data validation for my structs and DataTables",
                        icon: "✅"
                    }
                ]
            },
            behavior: {
                title: "Behavior Tree Agent",
                subtitle: "Your AI assistant for AI behavior design and decision trees",
                icon: "🌳",
                suggestions: [
                    {
                        text: "Create enemy AI behavior",
                        prompt: "Design a behavior tree for an enemy that patrols and chases the player",
                        icon: "👾"
                    },
                    {
                        text: "NPC conversation system",
                        prompt: "Create a behavior tree for NPC dialogue interactions",
                        icon: "💬"
                    },
                    {
                        text: "Combat AI patterns",
                        prompt: "Design combat AI that uses different attack patterns based on player behavior",
                        icon: "⚔️"
                    },
                    {
                        text: "Squad-based AI",
                        prompt: "Help me create coordinated squad behavior for multiple AI units",
                        icon: "👥"
                    },
                    {
                        text: "Dynamic AI difficulty",
                        prompt: "Create adaptive AI that adjusts difficulty based on player performance",
                        icon: "📈"
                    },
                    {
                        text: "AI state management",
                        prompt: "Set up proper state transitions for complex AI behaviors",
                        icon: "🔄"
                    }
                ]
            },
            material: {
                title: "Material Agent",
                subtitle: "Your AI assistant for material creation, shaders, and visual effects",
                icon: "🎨",
                suggestions: [
                    {
                        text: "Create PBR materials",
                        prompt: "Help me create a realistic PBR material with proper textures and parameters",
                        icon: "✨"
                    },
                    {
                        text: "Transparent materials",
                        prompt: "How do I create a transparent glass material with proper refraction?",
                        icon: "💎"
                    },
                    {
                        text: "Animated materials",
                        prompt: "Create an animated water material with waves and foam effects",
                        icon: "🌊"
                    },
                    {
                        text: "Optimize material performance",
                        prompt: "Help me optimize this material for better performance on mobile devices",
                        icon: "⚡"
                    },
                    {
                        text: "Custom shader effects",
                        prompt: "Create a custom shader for a magical glowing effect",
                        icon: "🪄"
                    },
                    {
                        text: "Material instances setup",
                        prompt: "Set up material instances for easy color and texture variations",
                        icon: "🎛️"
                    }
                ]
            },
            widget: {
                title: "Widget UI Agent",
                subtitle: "Your AI assistant for UMG widgets and user interface design",
                icon: "📱",
                suggestions: [
                    {
                        text: "Create HUD elements",
                        prompt: "Help me create a health bar widget with smooth animations",
                        icon: "❤️"
                    },
                    {
                        text: "Menu system design",
                        prompt: "Design a main menu with settings, save/load, and game options",
                        icon: "📋"
                    },
                    {
                        text: "Inventory UI system",
                        prompt: "Create an inventory system with drag-and-drop functionality",
                        icon: "🎒"
                    },
                    {
                        text: "Interactive dialogue UI",
                        prompt: "Design a dialogue system with multiple choice options",
                        icon: "💭"
                    },
                    {
                        text: "Mobile-friendly UI",
                        prompt: "Create responsive UI that works on different screen sizes",
                        icon: "📱"
                    },
                    {
                        text: "Animation and transitions",
                        prompt: "Add smooth animations and transitions to my UI elements",
                        icon: "🎬"
                    }
                ]
            },
            input: {
                title: "Input Agent",
                subtitle: "Your AI assistant for enhanced input systems and player controls",
                icon: "🎮",
                suggestions: [
                    {
                        text: "Custom input mapping",
                        prompt: "Help me set up custom input mappings for my game controls",
                        icon: "🗺️"
                    },
                    {
                        text: "Controller support",
                        prompt: "Add gamepad controller support with proper button mappings",
                        icon: "🎮"
                    },
                    {
                        text: "Touch input for mobile",
                        prompt: "Create touch input controls for mobile gameplay",
                        icon: "📱"
                    },
                    {
                        text: "Input buffering system",
                        prompt: "Implement input buffering for fighting game-style controls",
                        icon: "⚡"
                    },
                    {
                        text: "Rebindable controls",
                        prompt: "Create a system for players to rebind their controls",
                        icon: "🔧"
                    },
                    {
                        text: "Accessibility options",
                        prompt: "Add accessibility features for different input methods",
                        icon: "♿"
                    }
                ]
            },
            level: {
                title: "Level Design Agent",
                subtitle: "Your AI assistant for level design, lighting, and world building",
                icon: "🏗️",
                suggestions: [
                    {
                        text: "Lighting setup",
                        prompt: "Help me set up proper lighting for an indoor scene with windows",
                        icon: "💡"
                    },
                    {
                        text: "Landscape creation",
                        prompt: "Create a natural landscape with hills, rivers, and vegetation",
                        icon: "🏔️"
                    },
                    {
                        text: "Modular level design",
                        prompt: "Design modular level pieces for easy level construction",
                        icon: "🧩"
                    },
                    {
                        text: "Atmosphere and mood",
                        prompt: "Create a spooky atmosphere with fog, lighting, and sound",
                        icon: "👻"
                    },
                    {
                        text: "Performance optimization",
                        prompt: "Optimize my level for better performance and frame rate",
                        icon: "⚡"
                    },
                    {
                        text: "Interactive environments",
                        prompt: "Add interactive elements like doors, switches, and moving platforms",
                        icon: "🚪"
                    }
                ]
            }
        };
    }

    /**
     * Update the welcome screen based on selected agent
     */
    updateWelcomeScreen(agentType) {
        const welcomeContent = this.agentWelcomeContent[agentType];
        if (!welcomeContent) {
            console.warn('No welcome content found for agent:', agentType);
            return;
        }

        const welcomeMessage = document.getElementById('welcomeMessage');
        if (!welcomeMessage) return;

        const welcomeTitle = welcomeMessage.querySelector('.welcome-title');
        const welcomeSubtitle = welcomeMessage.querySelector('.welcome-subtitle');
        const suggestionGrid = welcomeMessage.querySelector('.suggestion-grid');

        if (!welcomeTitle || !welcomeSubtitle || !suggestionGrid) return;

        // Update title and subtitle
        welcomeTitle.textContent = `Welcome to ${welcomeContent.title}`;
        welcomeSubtitle.textContent = welcomeContent.subtitle;

        // Clear and rebuild suggestions
        suggestionGrid.innerHTML = '';

        welcomeContent.suggestions.forEach(suggestion => {
            const suggestionItem = document.createElement('div');
            suggestionItem.className = 'suggestion-item';
            suggestionItem.onclick = () => {
                if (typeof insertSuggestion === 'function') {
                    insertSuggestion(suggestion.prompt);
                }
            };

            suggestionItem.innerHTML = `
                <span class="suggestion-icon">${suggestion.icon}</span>
                <span>${suggestion.text}</span>
            `;

            suggestionGrid.appendChild(suggestionItem);
        });

        console.log(`Welcome screen updated for agent: ${agentType}`);
    }

    /**
     * Get welcome content for a specific agent
     */
    getWelcomeContent(agentType) {
        return this.agentWelcomeContent[agentType] || null;
    }

    /**
     * Initialize welcome screen with default agent
     */
    initialize(defaultAgent = 'graph') {
        this.updateWelcomeScreen(defaultAgent);
    }
}

// Create global instance
window.welcomeManager = new WelcomeManager();