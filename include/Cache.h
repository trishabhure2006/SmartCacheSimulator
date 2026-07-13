#ifndef CACHE_H
#define CACHE_H

class Cache {
public:
    virtual int get(int key) = 0;
    virtual void put(int key, int value) = 0;
    virtual void display() = 0;
    virtual ~Cache() {}
};

#endif