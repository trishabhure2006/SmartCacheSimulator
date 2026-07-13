#ifndef LFUCACHE_H
#define LFUCACHE_H

#include "Cache.h"
#include <unordered_map>

using namespace std;

class LFUCache : public Cache
{
private:
    int capacity;

    unordered_map<int, int> valueMap;   // key -> value
    unordered_map<int, int> freqMap;    // key -> frequency

public:
    LFUCache(int cap);

    int get(int key);

    void put(int key, int value);

    void display();

    ~LFUCache();
};

#endif