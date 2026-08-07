class LRUCache {
public:
    LRUCache(int capacity) {
        cache = std::list<std::pair<int, int>> (0);
        map_iterator = std::unordered_map<int, std::list<std::pair<int, int>>::iterator>();
        capacity_ = capacity;
    }
    
    int get(int key) {
        auto it = map_iterator.find(key);
        if (it == map_iterator.end()){
            return -1;
        }
        
        auto ret_val = it->second->second;
        cache.erase(it->second);
        map_iterator.erase(it);
        this->put(key, ret_val);
        return ret_val;
    }
    
    void put(int key, int value) {
        auto it = map_iterator.find(key);
        if (it != map_iterator.end()) {
            cache.erase(it->second);
            map_iterator.erase(it);
            
        } else if (capacity_ == cache.size()) {
            auto last = cache.back();
            map_iterator.erase(last.first);
            cache.pop_back();
        }
        cache.push_front({key, value});
        map_iterator[key] = cache.begin();
        
    }

private: 
    std::list<std::pair<int, int>> cache;
    std::unordered_map<int, std::list<std::pair<int, int>>::iterator> map_iterator;
    int capacity_;
};
