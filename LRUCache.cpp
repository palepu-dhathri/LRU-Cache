#include <iostream>
#include <unordered_map>
using namespace std;

class Node {
public:
    int key, value;
    Node *prev, *next;
    Node(int k, int v) : key(k), value(v), prev(NULL), next(NULL) {}
};

class LRUCache {
    int capacity;
    unordered_map<int, Node*> cache;
    Node *head, *tail;

    void remove(Node* node) {
        cache.erase(node->key);
        node->prev->next = node->next;
        node->next->prev = node->prev;
        delete node;
    }

    void insert(Node* node) {
        cache[node->key] = node;
        node->next = head->next;
        node->prev = head;
        head->next->prev = node;
        head->next = node;
    }

public:
    LRUCache(int cap) {
        capacity = cap;
        head = new Node(0, 0);
        tail = new Node(0, 0);
        head->next = tail;
        tail->prev = head;
    }

    int get(int key) {
        if (cache.find(key) == cache.end()) return -1;
        Node* node = cache[key];
        remove(node);
        insert(new Node(key, node->value));
        return node->value;
    }

    void put(int key, int value) {
        if (cache.find(key) != cache.end()) {
            remove(cache[key]);
        }
        if (cache.size() == capacity) {
            remove(tail->prev);
        }
        insert(new Node(key, value));
    }
};

int main() {
    LRUCache lru(2);
    lru.put(1, 10);
    lru.put(2, 20);
    cout << lru.get(1) << endl; // 10
    lru.put(3, 30);             // evicts 2
    cout << lru.get(2) << endl; // -1
    lru.put(4, 40);             // evicts 1
    cout << lru.get(1) << endl; // -1
    cout << lru.get(3) << endl; // 30
    cout << lru.get(4) << endl; // 40
}
