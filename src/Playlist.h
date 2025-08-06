#ifndef PLAYLIST_H
#define PLAYLIST_H

#include "Song.h"
#include <string>


struct PlaylistNode;


class Playlist {
private:
    PlaylistNode* head;
    PlaylistNode* tail;
    std::string name;

public:
    
    Playlist(std::string n = "Default Playlist");

    
    ~Playlist();

    
    void addSong(Song* song);

    
    void removeSong(const std::string& title);

    
    void display() const;

    
    PlaylistNode* getHead() const;

    
    PlaylistNode* getTail() const;

    
    std::string getName() const;
};


struct PlaylistNode {
    Song* song;
    PlaylistNode* next;
    PlaylistNode* prev;

    
    PlaylistNode(Song* s);
};

#endif