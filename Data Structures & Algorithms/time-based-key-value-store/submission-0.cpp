class TimeMap {
    std::unordered_map<std::string, std::vector<std::pair<std::string, int>>> mp;
public:
    TimeMap() {

    }
    
    void set(std::string key, std::string value, int timestamp) {
        std::pair<std::string, int> tmp = {value, timestamp};
        mp[key].push_back(tmp);
    }

    std::string get(std::string key, int timestamp) {
        std::string res = "";
        if (mp.find(key) == mp.end()) {
            return res;
        }

        auto& tmp = mp[key];
        int left = 0;
        int right = tmp.size() - 1;
        while (left <= right) {
            int mid = left + (right - left) / 2;
            if (tmp[mid].second <= timestamp) {
                res = tmp[mid].first;
                left = mid + 1;
            } else {
                right = mid - 1;
            }
        }
        return res;
    }
};
