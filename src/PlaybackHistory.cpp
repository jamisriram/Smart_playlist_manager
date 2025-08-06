#include "PlaybackHistory.h"
#include <iostream>

void PlaybackHistory::addSong(Song* song) {
    if (song) {
        history.push(song);
        song->playCount++;
    }
}

Song* PlaybackHistory::getLastPlayed() {
    if (history.empty()) {
        std::cout << "Playback history is empty.\n";
        return nullptr;
    }
    Song* song = history.top();
    std::cout << "Last played: " << song->title << " by " << song->artist << "\n";
    return song;
}

void PlaybackHistory::displayHistory() const {
    std::cout << "\n--- Playback History ---\n";
    if (history.empty()) {
        std::cout << "No playback history.\n";
        return;
    }
    
    std::stack<Song*> temp_stack = history;    
    int count = 1;
    while (!temp_stack.empty()) {
        Song* song = temp_stack.top();
        std::cout << count << ". " << song->title << " by " << song->artist << "\n";
        temp_stack.pop();
        count++;
    }
}

size_t PlaybackHistory::size() const {
    return history.size();
}

bool PlaybackHistory::empty() const {
    return history.empty();
}

Song* PlaybackHistory::peek() const {
     if (history.empty()) {
         return nullptr;
     }
     return history.top();
}