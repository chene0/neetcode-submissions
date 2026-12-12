class LRUCache {
public:
    list<pair<int,int>> recent;
    unordered_map<int, list<pair<int,int>>::iterator> cache;
    int capacity;

    LRUCache(int capacity): capacity(capacity) {}

    void touch(int key) {
        if (!cache.contains(key)) {
            return;
        }
        
        list<pair<int,int>>::iterator it = cache[key];
        
        int value = it->second;
        recent.erase(it);

        recent.push_front({ key, value });
        cache[key] = recent.begin();
    }
    
    int get(int key) {
        if (!cache.contains(key)) {
            return -1;
        }

        int value = cache[key]->second;
        touch(key);

        return value;
    }
    
    void put(int key, int value) {
        if (cache.contains(key)) {
            cache[key]->second = value;
            touch(key);
            return;
        }

        if (recent.size() >= capacity) {
            pair<int,int> victim = recent.back();
            recent.pop_back();

            cache.erase(victim.first);
        }

        recent.push_front({ key, value });
        cache[key] = recent.begin();
    }
};
