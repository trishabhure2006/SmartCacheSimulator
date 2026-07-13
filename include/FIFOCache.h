#ifndef FIFOCACHE_H
#define FIFOCACHE_H

#include "Cache.h"
#include <unordered_map>
#include <queue>

using namespace std;

class FIFOCache : public Cache{
private:
    int capacity;
    unordered_map<int, int> cache; // key -> value
    queue<int> order; // stores insertion order

public:
    FIFOCache(int cap);
    int get(int key);
    void put(int key, int value);
    void display();
    ~FIFOCache();
};
#endif