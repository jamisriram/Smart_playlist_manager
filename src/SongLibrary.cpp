#include "SongLibrary.h"
#include <iostream>

SongLibrary::~SongLibrary() {
    for (auto& pair : songMap) {
        delete pair.second; 
    }
    songMap.clear();
}

void SongLibrary::addSong(const std::string& title, const std::string& artist, int duration) {
    if (songMap.find(title) == songMap.end()) {
        Song* newSong = new Song(title, artist, duration);
        songMap[title] = newSong;
    }
}

Song* SongLibrary::getSong(const std::string& title) {
    auto it = songMap.find(title);
    if (it != songMap.end()) {
        return it->second;
    }
    return nullptr;
}

void SongLibrary::removeSong(const std::string& title) {
    auto it = songMap.find(title);
    if (it != songMap.end()) {
        delete it->second; 
        songMap.erase(it);
    }
}

void SongLibrary::displayAllSongs() const {
     std::cout << "\n--- All Songs in Library ---\n";
    if (songMap.empty()) {
        std::cout << "Library is empty.\n";
        return;
    }
    for (const auto& pair : songMap) {
        const Song* s = pair.second;
        std::cout << "- " << s->title << " by " << s->artist
                  << " (" << s->duration << "s)\n";
    }
}

const std::unordered_map<std::string, Song*>& SongLibrary::getMap() const {
    return songMap;
}