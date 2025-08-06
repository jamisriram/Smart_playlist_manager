#ifndef SONGLIBRARY_H
#define SONGLIBRARY_H

#include "Song.h"
#include <unordered_map>
#include <string>


class SongLibrary {
private:
    std::unordered_map<std::string, Song*> songMap; 

public:

    ~SongLibrary();

    
    void addSong(const std::string& title, const std::string& artist, int duration);


    Song* getSong(const std::string& title);

    
    void removeSong(const std::string& title);

    
    void displayAllSongs() const;


    const std::unordered_map<std::string, Song*>& getMap() const;
};

#endif 