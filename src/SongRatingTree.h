#ifndef SONGRATINGTREE_H
#define SONGRATINGTREE_H

#include "Song.h"
#include <vector>


struct BSTNode;


class SongRatingTree {
private:
    BSTNode* root;

    BSTNode* insertHelper(BSTNode* node, Song* song);

    void inOrderHelper(BSTNode* node) const;

    void clearHelper(BSTNode* node);

    void findSongsWithRatingHelper(BSTNode* node, int rating, std::vector<Song*>& result) const;

public:

    SongRatingTree();

    ~SongRatingTree();

    void insert(Song* song);

    void displayByRating() const;

    std::vector<Song*> getSongsWithRating(int rating) const;
};

struct BSTNode {
    Song* song;
    BSTNode* left;
    BSTNode* right;

    BSTNode(Song* s);
};

#endif