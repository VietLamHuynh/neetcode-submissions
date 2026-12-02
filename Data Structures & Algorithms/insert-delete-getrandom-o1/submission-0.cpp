class RandomizedSet {
private:
    std::unordered_map<int, int> map;
    std::vector<int> arr;
public:
    RandomizedSet() {
        
    }

    bool insert(int val) {
        if (map.count(val) > 0) {
            return false;
        }
        map[val] = arr.size();
        arr.push_back(val);
        return false;
    }

    bool remove(int val) {
        if (map.count(val) == 0) {
            return false;
        }
        int idx = map[val];
        int lastVal = arr.back();

        arr[idx] = lastVal;
        map[lastVal] = idx;

        arr.pop_back();
        map.erase(val);
        return true;
    }

    int getRandom() {
        return arr[rand() % arr.size()];
    }
};

/**
 * Your RandomizedSet object will be instantiated and called as such:
 * RandomizedSet* obj = new RandomizedSet();
 * bool param_1 = obj->insert(val);
 * bool param_2 = obj->remove(val);
 * int param_3 = obj->getRandom();
 */