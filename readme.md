# Smart Playlist Manager

A comprehensive C++ application that demonstrates advanced data structures and algorithms for managing a music library with intelligent playlist features, rating systems, and playback analytics.

## 🎵 Project Overview

The Smart Playlist Manager is an educational C++ project that showcases the implementation and practical application of various data structures including hash maps, doubly linked lists, stacks, and binary search trees. It provides a complete music management system with features for organizing songs, creating playlists, tracking playback history, and analyzing listening patterns.

## 🚀 Features

### Core Functionality
- **Music Library Management**: Add/remove songs with efficient O(1) lookup
- **Smart Playlist Operations**: Dynamic playlist management with doubly linked list
- **Playback History Tracking**: Stack-based history for recently played songs
- **Song Rating System**: Binary Search Tree for organizing songs by ratings
- **Analytics & Optimization**: Various sorting and analysis algorithms

### Advanced Features
- **Time-based Sorting**: Sort playlists by song duration
- **Space-Time Optimization**: Identify most played songs efficiently
- **System Snapshots**: Comprehensive overview of library statistics
- **Interactive Menu System**: User-friendly console interface

## 📁 Project Structure

```
SmartPlaylistManager/
├── src/
│   ├── main.cpp                    # Application entry point
│   ├── SmartPlaylistManager.h      # Main controller class header
│   ├── SmartPlaylistManager.cpp    # Main controller implementation
│   ├── Song.h                      # Song data structure
│   ├── Song.cpp                    # Song implementation
│   ├── SongLibrary.h               # Hash map-based library header
│   ├── SongLibrary.cpp             # Library implementation
│   ├── Playlist.h                  # Doubly linked list playlist header
│   ├── Playlist.cpp                # Playlist implementation
│   ├── PlaybackHistory.h           # Stack-based history header
│   ├── PlaybackHistory.cpp         # History implementation
│   ├── SongRatingTree.h            # BST rating system header
│   └── SongRatingTree.cpp          # BST implementation
└── README.md                       # This file
```

## 🛠️ Data Structures Used

### 1. Hash Map (`std::unordered_map`)
- **Location**: [`SongLibrary`](src/SongLibrary.h)
- **Purpose**: O(1) song lookup by title
- **Implementation**: Maps song titles to Song pointers

### 2. Doubly Linked List
- **Location**: [`Playlist`](src/Playlist.h)
- **Purpose**: Dynamic playlist management with efficient insertion/deletion
- **Node Structure**: [`PlaylistNode`](src/Playlist.h) with prev/next pointers

### 3. Stack (`std::stack`)
- **Location**: [`PlaybackHistory`](src/PlaybackHistory.h)
- **Purpose**: LIFO tracking of recently played songs
- **Features**: Automatic play count increment

### 4. Binary Search Tree
- **Location**: [`SongRatingTree`](src/SongRatingTree.h)
- **Purpose**: Organize songs by rating for efficient sorting
- **Traversal**: In-order traversal for sorted rating display

## 🔧 Compilation & Installation

### Prerequisites
- C++ compiler supporting C++11 (g++, clang++, MSVC)
- Windows, macOS, or Linux operating system

### Compilation Options

#### Option 1: Using g++ (Recommended)
```bash
cd SmartPlaylistManager
g++ -std=c++11 -o SmartPlaylistManager.exe src/*.cpp
```

#### Option 2: Using clang++
```bash
clang++ -std=c++11 -o SmartPlaylistManager src/*.cpp
```

#### Option 3: Using Visual Studio (Windows)
```cmd
cl /EHsc src/*.cpp /Fe:SmartPlaylistManager.exe
```

#### Option 4: Manual compilation
```bash
g++ -std=c++11 -o SmartPlaylistManager src/main.cpp src/SmartPlaylistManager.cpp src/SongLibrary.cpp src/Playlist.cpp src/Song.cpp src/PlaybackHistory.cpp src/SongRatingTree.cpp
```

## 🎮 How to Run

After successful compilation:

### Windows
```cmd
.\SmartPlaylistManager.exe
```

### Linux/macOS
```bash
./SmartPlaylistManager
```

## 📖 Usage Guide

### Main Menu Options

1. **Add Song to Library**: Add new songs with title, artist, and duration
2. **Remove Song from Library**: Remove songs from the entire system
3. **Add Song to Playlist**: Add existing library songs to the active playlist
4. **Remove Song from Playlist**: Remove songs from the playlist only
5. **Play Song**: Simulate playing the first song in the playlist
6. **Rate Song**: Rate songs on a 1-5 star scale
7. **Display All**: Show complete system state (library, playlist, history)
8. **Time-based Sorting**: Sort playlist by song duration
9. **Space-Time Optimization**: Display most played songs
10. **System Snapshot**: Comprehensive system overview
0. **Exit**: Quit the application

### Example Usage Session

```
1. Add songs to library:
   - "Bohemian Rhapsody" by Queen (355 seconds)
   - "Hotel California" by Eagles (391 seconds)

2. Add songs to playlist

3. Play songs and rate them

4. View analytics and sorting options
```

## 🧠 Algorithms Implemented

### Sorting Algorithms
- **Time-based sorting**: `std::sort` with duration comparison
- **Play count ranking**: Custom comparator for descending play count

### Tree Algorithms
- **BST insertion**: Recursive insertion maintaining BST property
- **In-order traversal**: For displaying songs sorted by rating
- **Tree search**: Finding songs with specific ratings

### Optimization Techniques
- **Hash table lookup**: O(1) average case song retrieval
- **Efficient memory management**: Proper pointer handling and cleanup

## 🎯 Learning Objectives

This project demonstrates:

1. **Data Structure Implementation**: Practical use of hash maps, linked lists, stacks, and BSTs
2. **Memory Management**: Dynamic allocation, deallocation, and pointer handling
3. **Object-Oriented Design**: Class hierarchy and encapsulation principles
4. **Algorithm Analysis**: Time and space complexity considerations
5. **User Interface Design**: Console-based menu systems
6. **Software Architecture**: Modular design with separation of concerns

## 🔍 Code Structure Explanation

### Core Classes

#### [`Song`](src/Song.h)
```cpp
struct Song {
    std::string title, artist;
    int duration, rating, playCount;
};
```
Basic data structure representing a music track.

#### [`SongLibrary`](src/SongLibrary.h)
```cpp
class SongLibrary {
    std::unordered_map<std::string, Song*> songMap;
    // O(1) add, remove, search operations
};
```

#### [`Playlist`](src/Playlist.h)
```cpp
class Playlist {
    PlaylistNode* head;
    PlaylistNode* tail;
    // Doubly linked list for dynamic playlist management
};
```

#### [`PlaybackHistory`](src/PlaybackHistory.h)
```cpp
class PlaybackHistory {
    std::stack<Song*> history;
    // LIFO stack for tracking play order
};
```

#### [`SongRatingTree`](src/SongRatingTree.h)
```cpp
class SongRatingTree {
    BSTNode* root;
    // BST for organizing songs by rating
};
```

## 🚧 Future Enhancements

- **Persistence**: Save/load data to/from files
- **Advanced Search**: Search by artist, genre, or duration range
- **Playlist Algorithms**: Shuffle, repeat modes
- **Recommendation Engine**: ML-based song recommendations
- **GUI Interface**: Graphics-based user interface
- **Network Features**: Streaming and sharing capabilities

## 🐛 Troubleshooting

### Common Issues

1. **Compilation Errors**:
   - Ensure C++11 support: Add `-std=c++11` flag
   - Check file paths and naming

2. **Runtime Issues**:
   - Memory leaks: Destructor handles cleanup automatically
   - Invalid input: Application includes input validation

3. **Platform-Specific**:
   - Windows: Use `.exe` extension
   - Linux/macOS: Ensure executable permissions

### Debug Mode
Compile with debug flags for development:
```bash
g++ -std=c++11 -g -Wall -Wextra -o SmartPlaylistManager src/*.cpp
```

## 📝 License

This project is created for educational purposes. Feel free to use, modify, and distribute for learning and teaching data structures and algorithms.

## 👥 Contributing

This is an educational project. Suggestions for improvements or additional features are welcome for learning purposes.

## 📚 Educational Resources

This project helps understand:
- Hash table implementation and collision handling
- Linked list operations and memory management  
- Stack operations and LIFO principles
- Binary search tree properties and traversals
- Algorithm complexity analysis
- Object-oriented programming in C++

---

**Author**: Smart Playlist Manager Team  
**Created**: August 2025  
**Language**: C++11  
**Purpose**: Educational demonstration of data structures and algorithms