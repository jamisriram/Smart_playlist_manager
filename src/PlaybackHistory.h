#ifndef PLAYBACKHISTORY_H
#define PLAYBACKHISTORY_H

#include "Song.h"
#include <stack>


class PlaybackHistory {
private:
    std::stack<Song*> history;

public:
    
    void addSong(Song* song);

    
    Song* getLastPlayed();

    
    void displayHistory() const;

    
    size_t size() const;

    
    bool empty() const;

    
    Song* peek() const;
};

#endif 