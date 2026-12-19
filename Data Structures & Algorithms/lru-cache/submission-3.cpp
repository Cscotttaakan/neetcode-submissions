/*
Maybe use some sort of linked list

So when you use it, unlink it from list and put it at the front
Store tail and head
*/

class LRUCache {
    using Item = std::pair<int,int>;
    std::unordered_map<int,std::list<Item>::iterator> cache;
    std::list<Item> lru;
    int capacity;
public:
    LRUCache(int capacity) {
        this->capacity = capacity;
    }
    
    int get(int key) {
        if(auto it = cache.find(key); it != cache.end()){
            lru.splice(lru.begin(), lru, it->second);
            return it->second->second;
        }else{
            return -1;
        }
    }
    
    void put(int key, int value) {

        if(auto it = cache.find(key); it != cache.end()){
            auto val = get(key);//Brings to front
            it->second->second = value;

        }else{
            lru.push_front({key,value});
            cache[key] = lru.begin();
        }

        if(cache.size() > capacity){
            auto removed = lru.back();
            cache.erase(removed.first);
            lru.pop_back();
        }
    }
};
