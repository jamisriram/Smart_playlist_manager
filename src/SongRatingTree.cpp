#include "SongRatingTree.h"
#include <iostream>

BSTNode::BSTNode(Song* s) : song(s), left(nullptr), right(nullptr) {}

SongRatingTree::SongRatingTree() : root(nullptr) {}

SongRatingTree::~SongRatingTree() {
    clearHelper(root);
    root = nullptr;
}

BSTNode* SongRatingTree::insertHelper(BSTNode* node, Song* song) {
    if (!node) return new BSTNode(song);

    if (song->rating < node->song->rating) {
        node->left = insertHelper(node->left, song);
    } else if (song->rating > node->song->rating) {
        node->right = insertHelper(node->right, song);
    } else {
        node->left = insertHelper(node->left, song);
    }
    return node;
}

void SongRatingTree::inOrderHelper(BSTNode* node) const {
    if (node) {
        inOrderHelper(node->left);
        std::cout << "- " << node->song->title << " (Rating: " << node->song->rating << ")\n";
        inOrderHelper(node->right);
    }
}

void SongRatingTree::clearHelper(BSTNode* node) {
    if (node) {
        clearHelper(node->left);
        clearHelper(node->right);
        delete node;
    }
}

void SongRatingTree::findSongsWithRatingHelper(BSTNode* node, int rating, std::vector<Song*>& result) const {
    if (!node) return;
    if (node->song->rating == rating) {
        result.push_back(node->song);
    }
    findSongsWithRatingHelper(node->left, rating, result);
    findSongsWithRatingHelper(node->right, rating, result);
}

void SongRatingTree::insert(Song* song) {
    if (song) {
        root = insertHelper(root, song);
    }
}

void SongRatingTree::displayByRating() const {
    std::cout << "\n--- Songs Sorted by Rating (In-Order Traversal) ---\n";
    if (!root) {
        std::cout << "No songs rated.\n";
        return;
    }
    inOrderHelper(root);
}

std::vector<Song*> SongRatingTree::getSongsWithRating(int rating) const {
    std::vector<Song*> result;
    findSongsWithRatingHelper(root, rating, result);
    return result;
}