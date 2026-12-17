class LRUCache {
public:
    LRUCache(int capacity) : capacity_(capacity) {
        
    }
    
    int get(int key) {  
        auto it = key_it_map.find(key);
        if (it == key_it_map.end()) return -1;
        int value = it->second->second;
        cache.erase(it->second);
        cache.push_front({key, value});
        it->second = cache.begin();
        return value;
    }
    
    void put(int key, int value) {
        if (get(key) != -1) {
            auto it = key_it_map.find(key);
            it->second->second = value;
            return;
        }

        if (static_cast<int>(cache.size()) >= capacity_) {
            auto [key, value] = cache.back();
            key_it_map.erase(key);
            cache.pop_back();
        }
        cache.push_front({key, value});
        key_it_map[key] = cache.begin();

        
    }
private:
    int capacity_;
    std::list<std::pair<int, int>> cache;
    std::unordered_map<int, std::list<std::pair<int, int>>::iterator> key_it_map;
};

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */