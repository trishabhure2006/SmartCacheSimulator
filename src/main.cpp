#include "../include/LRUCache.h"
#include "../include/FIFOCache.h"
#include "../include/LFUCache.h"

#include <iostream>

using namespace std;

int main()
{
    int choice, capacity;

    cout << "=============================\n";
    cout << "   SMART CACHE SIMULATOR\n";
    cout << "=============================\n";

    cout << "Select Cache Policy\n";
    cout << "1. LRU\n";
    cout << "2. FIFO\n";
    cout << "3. LFU\n";
    cout << "Choice: ";
    cin >> choice;

    cout << "Enter Cache Capacity: ";
    cin >> capacity;

    Cache *cache;

    if(choice == 1)
        cache = new LRUCache(capacity);
    else if(choice == 2)
        cache = new FIFOCache(capacity);
    else
        cache = new LFUCache(capacity);

    while(true)
    {
        int option;

        cout << "\n========== MENU ==========\n";
        cout << "1. Put\n";
        cout << "2. Get\n";
        cout << "3. Display Cache\n";
        cout << "4. Exit\n";
        cout << "Enter Choice: ";

        cin >> option;

        if(option == 1)
        {
            int key,value;

            cout << "Key: ";
            cin >> key;

            cout << "Value: ";
            cin >> value;

            cache->put(key,value);
        }

        else if(option == 2)
        {
            int key;

            cout << "Key: ";
            cin >> key;

            int ans = cache->get(key);

            if(ans==-1)
                cout<<"Cache Miss\n";
            else
                cout<<"Value = "<<ans<<endl;
        }
        else if(option==3){
            cache->display();
        }
        else{
            break;
        }
    }
    delete cache;
    return 0;
}