#ifndef LRUCACHE_H
#define LRUCACHE_H

#include "Cache.h"
#include <unordered_map>

using namespace std;

// Doubly Linked List Node
struct Node{
    int key;
    int value;
    Node *prev;
    Node *next;

    Node(int k, int v){
        key = k;
        value = v;
        prev = nullptr;
        next = nullptr;
    }
};

class LRUCache : public Cache{
private:

    int capacity;
    unordered_map<int, Node*> cache;
    Node* head;
    Node* tail;
    void addNode(Node* node);
    void removeNode(Node* node);
    void moveToEnd(Node* node);

public:

    LRUCache(int cap);
    int get(int key);
    void put(int key, int value);
    void display();
    ~LRUCache();
};

#endif