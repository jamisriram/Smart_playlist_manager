#include "SmartPlaylistManager.h"
#include <iostream>
#include <limits>
#include <algorithm>
#include <vector>
#include <string>

SmartPlaylistManager::SmartPlaylistManager() : mainPlaylist("My Smart Playlist") {}

void SmartPlaylistManager::run() {
    int choice;
    do {
        displayMenu();
        std::cin >> choice;

    
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

        switch (choice) {
            case 1: handleAddSong(); break;
            case 2: handleRemoveSong(); break;
            case 3: handleAddToPlaylist(); break;
            case 4: handleRemoveFromPlaylist(); break;
            case 5: handlePlaySong(); break;
            case 6: handleRateSong(); break;
            case 7: displayAll(); break;
            case 8: handleTimeBasedSort(); break;
            case 9: handleSpaceTimeOptimization(); break;
            case 10: handleSystemSnapshot(); break;
            case 0: std::cout << "Exiting Smart Playlist Manager. Goodbye!\n"; break;
            default: std::cout << "Invalid choice. Please try again.\n";
        }
    } while (choice != 0);
}



void SmartPlaylistManager::displayMenu() {
    std::cout << "\n========== Smart Playlist Manager ==========\n";
    std::cout << "1. Add Song to Library\n";
    std::cout << "2. Remove Song from Library\n";
    std::cout << "3. Add Song to Playlist\n";
    std::cout << "4. Remove Song from Playlist\n";
    std::cout << "5. Play Song (from playlist)\n";
    std::cout << "6. Rate Song\n";
    std::cout << "7. Display All (Library, Playlist, History)\n";
    std::cout << "8. Time-based Sorting (Playlist)\n";
    std::cout << "9. Space-Time Playback Optimization (Top Played)\n";
    std::cout << "10. System Snapshot\n";
    std::cout << "0. Exit\n";
    std::cout << "============================================\n";
    std::cout << "Enter your choice: ";
}

void SmartPlaylistManager::handleAddSong() {
    std::string title, artist;
    int duration;
    std::cout << "Enter song title: ";
    std::getline(std::cin, title);
    std::cout << "Enter artist: ";
    std::getline(std::cin, artist);
    std::cout << "Enter duration (seconds): ";
    std::cin >> duration;
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    library.addSong(title, artist, duration);
    std::cout << "Song '" << title << "' added to library.\n";
}

void SmartPlaylistManager::handleRemoveSong() {
    std::string title;
    std::cout << "Enter song title to remove from library: ";
    std::getline(std::cin, title);
    library.removeSong(title);
    mainPlaylist.removeSong(title); 
    std::cout << "Song '" << title << "' removed from library and playlist if present.\n";
}

void SmartPlaylistManager::handleAddToPlaylist() {
    std::string title;
    std::cout << "Enter song title to add to playlist: ";
    std::getline(std::cin, title);
    Song* song = library.getSong(title);
    if (song) {
        mainPlaylist.addSong(song);
        std::cout << "Added '" << title << "' to playlist '" << mainPlaylist.getName() << "'.\n";
    } else {
         std::cout << "Song not found in library.\n";
    }
}

void SmartPlaylistManager::handleRemoveFromPlaylist() {
    std::string title;
    std::cout << "Enter song title to remove from playlist: ";
    std::getline(std::cin, title);
    mainPlaylist.removeSong(title);
    std::cout << "Attempted to remove '" << title << "' from playlist.\n";
}

void SmartPlaylistManager::handlePlaySong() {
    PlaylistNode* head = mainPlaylist.getHead();
    if (head && head->song) {
        std::cout << "\n--- Now Playing ---\n";
        std::cout << head->song->title << " by " << head->song->artist << " (" << head->song->duration << "s)\n";
        history.addSong(head->song);
    } else {
        std::cout << "Playlist is empty. Cannot play.\n";
    }
}

void SmartPlaylistManager::handleRateSong() {
    std::string title;
    int rating;
    std::cout << "Enter song title to rate: ";
    std::getline(std::cin, title);
    Song* song = library.getSong(title);
    if (song) {
        std::cout << "Enter rating (1-5): ";
        std::cin >> rating;
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        if (rating >= 1 && rating <= 5) {
            song->rating = rating;
            ratingTree.insert(song);
            std::cout << "Rated '" << title << "' with " << rating << " stars.\n";
        } else {
            std::cout << "Invalid rating. Please enter a number between 1 and 5.\n";
        }
    } else {
         std::cout << "Song not found in library.\n";
    }
}

void SmartPlaylistManager::displayAll() {
    library.displayAllSongs();
    mainPlaylist.display();
    history.displayHistory();
    ratingTree.displayByRating();
}

void SmartPlaylistManager::handleTimeBasedSort() {
    std::cout << "\n--- Sorting Playlist by Duration ---\n";
    std::vector<std::pair<int, Song*>> durationSongPairs;
    PlaylistNode* current = mainPlaylist.getHead();
    while(current) {
        if (current->song) {
            durationSongPairs.push_back({current->song->duration, current->song});
        }
        current = current->next;
    }

    if (durationSongPairs.empty()) {
         std::cout << "Playlist is empty.\n";
         return;
    }

    std::sort(durationSongPairs.begin(), durationSongPairs.end());

    std::cout << "Playlist sorted by duration (shortest first):\n";
    for (size_t i = 0; i < durationSongPairs.size(); ++i) {
         std::cout << (i+1) << ". " << durationSongPairs[i].second->title
             << " (" << durationSongPairs[i].first << "s)\n";
    }
}

void SmartPlaylistManager::handleSpaceTimeOptimization() {
     std::cout << "\n--- Top Played Songs (Space-Time Optimization) ---\n";
    const auto& songMap = library.getMap();
    if (songMap.empty()) {
        std::cout << "No songs in library to analyze.\n";
        return;
    }

    std::vector<std::pair<int, Song*>> playCountPairs;
    for (const auto& pair : songMap) {
        if (pair.second) {
            playCountPairs.push_back({pair.second->playCount, pair.second});
        }
    }

    if (playCountPairs.empty()) {
         std::cout << "No play data available.\n";
         return;
    }

    std::sort(playCountPairs.begin(), playCountPairs.end(), [](const std::pair<int, Song*>& a, const std::pair<int, Song*>& b) {
        return a.first > b.first;
    });

    std::cout << "Songs ranked by play count (most played first):\n";
    size_t limit = std::min(static_cast<size_t>(5), playCountPairs.size());
    for (size_t i = 0; i < limit; ++i) {
        std::cout << (i+1) << ". " << playCountPairs[i].second->title
             << " (Played " << playCountPairs[i].first << " times)\n";
    }
}

 void SmartPlaylistManager::handleSystemSnapshot() {
    std::cout << "\n========== System Snapshot ==========\n";
    std::cout << "Total Songs in Library: " << library.getMap().size() << "\n";
    PlaylistNode* p = mainPlaylist.getHead();
    int playlistCount = 0;
    while(p) { playlistCount++; p = p->next; }
    std::cout << "Songs in Playlist: " << playlistCount << "\n";
    std::cout << "Playback History Entries: " << history.size() << "\n";

    std::cout << "--- Current Playlist ---\n";
    mainPlaylist.display();

    std::cout << "--- Last Played ---\n";
    history.getLastPlayed();

    std::cout << "--- Top Rated Songs (5 stars) ---\n";
    std::vector<Song*> topRated = ratingTree.getSongsWithRating(5);
    if (!topRated.empty()) {
        for (const auto& s : topRated) {
            std::cout << "- " << s->title << "\n";
        }
    } else {
        std::cout << "No 5-star rated songs yet.\n";
    }

    std::cout << "=====================================\n";
}