#include "../include/LRUCache.h"
#include <iostream>

using namespace std;

LRUCache::LRUCache(int cap){
    capacity = cap;
    head = new Node(-1,-1);
    tail = new Node(-1,-1);
    head->next = tail;
    tail->prev = head;
}
void LRUCache::addNode(Node* node){
    Node* prevNode = tail->prev;
    prevNode->next = node;
    node->prev = prevNode;
    node->next = tail;
    tail->prev = node;
}
void LRUCache::removeNode(Node* node){
    Node* previous = node->prev;
    Node* nextNode = node->next;
    previous->next = nextNode;
    nextNode->prev = previous;
}
void LRUCache::moveToEnd(Node* node){
    removeNode(node);
    addNode(node);
}
int LRUCache::get(int key){
    // Check if key exists
    if (cache.find(key) == cache.end()){
        return -1; // Cache miss
    }

    // Get the node
    Node* node = cache[key];
    // Move it to the end (Most Recently Used)
    moveToEnd(node);

    // Return the value
    return node->value;
}
void LRUCache::put(int key, int value){
    // If key already exists
    if (cache.find(key) != cache.end()){
        Node* node = cache[key];
        node->value = value;
        moveToEnd(node);
        return;
    }

    // Cache is full
    if (cache.size() == capacity){
        Node* lru = head->next;
        removeNode(lru);
        cache.erase(lru->key);
        delete lru;
    }

    // Create new node
    Node* newNode = new Node(key, value);
    addNode(newNode);
    cache[key] = newNode;
}
void LRUCache::display(){
    Node* current = head->next;
    cout << "Cache : ";
    while (current != tail){
        cout << "(" << current->key << "," << current->value << ") ";
        current = current->next;
    }
    cout << endl;
}
LRUCache::~LRUCache(){
    Node* current = head;
    while (current != nullptr){
        Node* temp = current;
        current = current->next;
        delete temp;
    }
    cache.clear();
}