class Solution {
public:
    std::vector<int> topKFrequent(std::vector<int>& nums, int k) {
        std::unordered_map<int, int> mpFreq;
        for (const auto& num : nums) {
            mpFreq[num] += 1;
        }

        std::vector<std::vector<int>> bucket(nums.size() + 1);
        for (auto& pair : mpFreq) {
            bucket[pair.second].push_back(pair.first);
        }

        std::vector<int> res;
        for (int i = bucket.size() - 1; i >= 0; i -= 1) {
            if (bucket[i].size() > 0) {
                for (const auto& num : bucket[i]) {
                    res.push_back(num);
                    if (res.size() == k) {
                        return res;
                    }
                }
            }
        }
        return res;
    }
};
