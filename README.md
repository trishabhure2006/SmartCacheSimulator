# Smart Cache Simulator

A modular cache simulator implemented in **C++** using STL that demonstrates different cache replacement algorithms.

## Features

- LRU (Least Recently Used)
- FIFO (First In First Out)
- LFU (Least Frequently Used)
- Configurable cache size
- Interactive command-line interface
- Object-Oriented Design
- STL-based implementation

## Technologies Used

- C++
- STL
- unordered_map
- queue
- Doubly Linked List
- Object-Oriented Programming

## Project Structure

```
SmartCacheSimulator/
│
├── include/
├── src/
├── benchmark/
├── tests/
├── README.md
```

## Compile

```bash
g++ src/main.cpp src/LRUCache.cpp src/FIFOCache.cpp src/LFUCache.cpp -Iinclude -o cache
```

## Run

```bash
./cache
```

## Future Improvements

- O(1) LFU implementation
- Benchmarking module
- Cache hit/miss analysis
- File-based input support