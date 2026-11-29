class Solution {
public:
    int longestConsecutive(std::vector<int>& nums) {
        int max = 0;
        std::unordered_set<int> numsSet(nums.begin(), nums.end());

        for (int i = 0; i < nums.size(); i += 1) {
            int tmp = nums[i] - 1;
            int longest = 0;
            if (numsSet.find(tmp) != numsSet.end()) {
                continue;
            }
            while (numsSet.find(nums[i]) != numsSet.end()) {
                longest += 1;
                nums[i] += 1;
                max = std::max(max, longest);
            }
        }
        return max;
    }
};
