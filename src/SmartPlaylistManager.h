#ifndef SMARTPLAYLISTMANAGER_H
#define SMARTPLAYLISTMANAGER_H

#include "SongLibrary.h"
#include "Playlist.h"
#include "PlaybackHistory.h"
#include "SongRatingTree.h"
#include <string>


class SmartPlaylistManager {
private:
    SongLibrary library;
    Playlist mainPlaylist;
    PlaybackHistory history;
    SongRatingTree ratingTree;


    void displayMenu();

    
    void handleAddSong();

    
    void handleRemoveSong();

    
    void handleAddToPlaylist();

    
    void handleRemoveFromPlaylist();

    
    void handlePlaySong();

    
    void handleRateSong();

    
    void displayAll();

    
    void handleTimeBasedSort();

    
    void handleSpaceTimeOptimization();

    
    void handleSystemSnapshot();

public:
    
    SmartPlaylistManager();

    
    void run();
};

#endif