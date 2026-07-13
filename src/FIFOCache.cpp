#include "../include/FIFOCache.h"
#include <iostream>

using namespace std;

FIFOCache::FIFOCache(int cap)
{
    capacity = cap;
}
int FIFOCache::get(int key)
{
    if (cache.find(key) == cache.end())
        return -1;

    return cache[key];
}
void FIFOCache::put(int key, int value)
{
    // Update existing key
    if (cache.find(key) != cache.end())
    {
        cache[key] = value;
        return;
    }

    // Cache full
    if (cache.size() == capacity)
    {
        int oldest = order.front();
        order.pop();

        cache.erase(oldest);
    }

    cache[key] = value;

    order.push(key);
}
void FIFOCache::display()
{
    cout << "Cache :" << endl;

    for (auto item : cache)
    {
        cout << item.first << " -> " << item.second << endl;
    }
}
FIFOCache::~FIFOCache()
{
    cache.clear();

    while (!order.empty())
        order.pop();
}