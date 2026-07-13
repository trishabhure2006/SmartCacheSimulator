#include "../include/LFUCache.h"
#include <iostream>
#include <climits>

using namespace std;

LFUCache::LFUCache(int cap)
{
    capacity = cap;
}
int LFUCache::get(int key)
{
    if(valueMap.find(key)==valueMap.end())
        return -1;

    freqMap[key]++;

    return valueMap[key];
}
void LFUCache::put(int key,int value)
{
    if(capacity==0)
        return;

    // Update existing key
    if(valueMap.find(key)!=valueMap.end())
    {
        valueMap[key]=value;
        freqMap[key]++;
        return;
    }

    // Cache Full
    if(valueMap.size()==capacity)
    {
        int minFreq = INT_MAX;
        int removeKey = -1;

        for(auto item : freqMap)
        {
            if(item.second < minFreq)
            {
                minFreq = item.second;
                removeKey = item.first;
            }
        }

        valueMap.erase(removeKey);
        freqMap.erase(removeKey);
    }

    valueMap[key]=value;
    freqMap[key]=1;
}
void LFUCache::display()
{
    cout<<"Cache\n";

    for(auto item:valueMap)
    {
        cout<<"Key : "<<item.first
            <<" Value : "<<item.second
            <<" Frequency : "<<freqMap[item.first]
            <<endl;
    }
}
LFUCache::~LFUCache()
{
    valueMap.clear();
    freqMap.clear();
}