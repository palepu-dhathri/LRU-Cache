#include <iostream>
#include "LRUCache.cpp"   // Include your LRUCache class

using namespace std;

int main() {
    cout << "Testing LRU Cache Implementation\n";

    // Create an LRU Cache of capacity 2
    LRUCache cache(2);

    cache.put(1, 10);
    cache.put(2, 20);

    cout << "get(1) = " << cache.get(1) << endl; // returns 10

    cache.put(3, 30); // evicts key 2

    cout << "get(2) = " << cache.get(2) << endl; // returns -1 (not found)

    cache.put(4, 40); // evicts key 1

    cout << "get(1) = " << cache.get(1) << endl; // returns -1 (not found)
    cout << "get(3) = " << cache.get(3) << endl; // returns 30
    cout << "get(4) = " << cache.get(4) << endl; // returns 40

    return 0;
}
