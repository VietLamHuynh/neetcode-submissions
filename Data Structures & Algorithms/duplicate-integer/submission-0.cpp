class Solution {
    public:
    bool hasDuplicate(std::vector<int>& nums) {
        std::unordered_set<int> dupSet(nums.begin(), nums.end());
        return dupSet.size() < nums.size();
    }
};