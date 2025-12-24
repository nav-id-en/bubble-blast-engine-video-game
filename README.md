# Bubble Shooter Game

A feature-rich bubble shooter game built with C++ and SDL2, featuring SpongeBob SquarePants characters and immersive gameplay mechanics.

## Core Features

### Game Mechanics
- **Physics-Based Shooting**: Precise trajectory calculation with realistic ball physics
- **Chain Reaction System**: Match 4+ bubbles to trigger explosive combinations
- **Dynamic Difficulty**: Ball velocity increases progressively based on field density
- **Gravity Physics**: Disconnected bubbles fall with realistic animation

### Power-Up Arsenal
- **Bomb Balls**: Create explosive 5x5 destruction zones
- **Laser Cannon**: Cut through bubble formations with precision
- **Earthquake**: Shake the entire field to drop loose bubbles
- **Multicolor Balls**: Universal match capability across all colors
- **Ice Effect**: Temporary slow-motion gameplay modifier
- **Time Manipulation**: Clock power-ups for strategic advantages

### Game Modes
- **Classic Mode**: Score-based progression with unlimited time
- **Time Attack**: Race against the clock with 40-second challenges
- **Infinity Mode**: Endless gameplay for high-score chasers

### Character System
Six playable SpongeBob characters, each with unique visual themes:
- SpongeBob, Patrick, Squidward, Mr. Krabs, Plankton, Gary
- Character-specific backgrounds and victory animations
- Themed color palettes and sound effects

### Technical Excellence
- **Real-time Physics**: Collision detection and trajectory calculations
- **Optimized Rendering**: Hardware-accelerated SDL2 graphics pipeline
- **Audio Engine**: Multi-channel sound mixing with volume controls
- **User Persistence**: Score tracking and profile management
- **Responsive Controls**: Smooth mouse-based aiming system

### Visual Polish
- **Dynamic Backgrounds**: Character-themed environments with weather effects
- **Particle Systems**: Explosion effects and falling bubble animations
- **UI Design**: Professional scoreboard and menu interfaces
- **Loading System**: Progressive asset loading with visual feedback

### Performance Features
- **Memory Management**: Efficient texture and audio resource handling
- **Frame Rate Optimization**: Consistent 60 FPS gameplay
- **Scalable Architecture**: Modular design for easy feature expansion

## Technical Stack

- **Language**: C++17
- **Graphics**: SDL2, SDL2_image, SDL2_gfx
- **Audio**: SDL2_mixer
- **Text Rendering**: SDL2_ttf
- **Build System**: CMake

## Quick Start

```bash
# Build the project
mkdir build && cd build
cmake ..
make

# Run the game
./buttom
```

## Architecture Highlights

The codebase demonstrates professional game development patterns:
- Separation of game logic and rendering
- Event-driven input handling
- State management for menus and gameplay
- Resource loading and cleanup
- Cross-platform compatibility

Built for performance and extensibility, this bubble shooter delivers arcade-quality gameplay with modern C++ engineering practices.