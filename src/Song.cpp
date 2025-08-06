#include "Song.h"

Song::Song(std::string t, std::string a, int d, int r)
    : title(t), artist(a), duration(d), rating(r), playCount(0) {}