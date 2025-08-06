#ifndef SONG_H
#define SONG_H

#include <string>

struct Song {
    std::string title;
    std::string artist;
    int duration;
    int rating;  
    int playCount;

    Song(std::string t = "", std::string a = "", int d = 0, int r = 0);
};

#endif