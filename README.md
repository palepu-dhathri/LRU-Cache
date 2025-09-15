# LRU Cache (Least Recently Used)

This project is a simple **C++ implementation of an LRU Cache** using a combination of a **doubly linked list** and an **unordered_map**.  
It supports:
- `get(key)` → Fetch the value of a key if it exists in the cache.
- `put(key, value)` → Insert or update a key-value pair. If the cache is full, the least recently used key is removed.

---

## 🔑 Key Features
- **O(1) Time Complexity** for both `get` and `put` operations.  
- Uses **Doubly Linked List** to maintain the usage order.  
- Uses **Hashmap** for fast access.  

---

## ⚙️ How it Works
1. Recently used items are moved to the **front** of the list.  
2. Least recently used items are removed from the **end** of the list when capacity is full.  

---

## 📂 File Structure
## How to Run

1. Clone the repository:
   ```bash
   git clone https://github.com/palepu-dhathri/LRU-Cache.git
   cd LRU-Cache


