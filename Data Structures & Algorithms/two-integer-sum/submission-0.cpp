class Solution {
public:
    std::vector<int> twoSum(std::vector<int>& nums, int target) {
        std::unordered_map<int, int> targetIdx;

        for (int i = 0; i < nums.size(); i += 1) {
            if (targetIdx.contains(target - nums[i])) {
                return {targetIdx[target - nums[i]], i};
            }
            targetIdx[nums[i]] = i;
        }

        return {};
    }
};
