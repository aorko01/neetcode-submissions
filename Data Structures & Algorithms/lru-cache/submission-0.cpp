
class LRUCache {
    int capacity;
    list<pair<int,int>> dll;
    unordered_map<int, list<pair<int,int>>::iterator> mp;

public:
    LRUCache(int capacity) {
        this->capacity = capacity;
    }

    int get(int key) {
        if (mp.find(key) == mp.end())
            return -1;

        auto it = mp[key];
        int value = it->second;

        dll.erase(it);


        dll.push_front({key, value});


        mp[key] = dll.begin();

        return value;
    }

    void put(int key, int value) {
        // Update existing key
        if (mp.find(key) != mp.end()) {
            dll.erase(mp[key]);
            dll.push_front({key, value});
            mp[key] = dll.begin();
            return;
        }

        // Evict LRU node (back)
        if (mp.size() >= capacity) {
            auto least = prev(dll.end());
            mp.erase(least->first);
            dll.pop_back();
        }

        // Insert new node at front
        dll.push_front({key, value});
        mp[key] = dll.begin();
    }
};
