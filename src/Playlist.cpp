#include "Playlist.h"
#include <iostream>

PlaylistNode::PlaylistNode(Song* s) : song(s), next(nullptr), prev(nullptr) {}

Playlist::Playlist(std::string n) : head(nullptr), tail(nullptr), name(n) {}

Playlist::~Playlist() {
    PlaylistNode* current = head;
    while (current != nullptr) {
        PlaylistNode* next = current->next;
        delete current;
        current = next;
    }
    head = tail = nullptr;
}

void Playlist::addSong(Song* song) {
    if (!song) return;
    PlaylistNode* newNode = new PlaylistNode(song);
    if (!head) {
        head = tail = newNode;
    } else {
        tail->next = newNode;
        newNode->prev = tail;
        tail = newNode;
    }
}

void Playlist::removeSong(const std::string& title) {
    PlaylistNode* current = head;
    while (current) {
        if (current->song && current->song->title == title) {
            if (current->prev) current->prev->next = current->next;
            else head = current->next;

            if (current->next) current->next->prev = current->prev;
            else tail = current->prev;

            delete current;
            return;
        }
        current = current->next;
    }
}

void Playlist::display() const {
    std::cout << "\n--- Playlist: " << name << " ---\n";
    if (!head) {
        std::cout << "Playlist is empty.\n";
        return;
    }
    PlaylistNode* current = head;
    int index = 1;
    while (current) {
        std::cout << index << ". " << current->song->title
                  << " by " << current->song->artist << "\n";
        current = current->next;
        index++;
    }
}

PlaylistNode* Playlist::getHead() const { return head; }
PlaylistNode* Playlist::getTail() const { return tail; }
std::string Playlist::getName() const { return name; }