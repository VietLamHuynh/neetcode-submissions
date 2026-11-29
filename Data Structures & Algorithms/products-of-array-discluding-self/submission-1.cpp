class Solution {
public:
    std::vector<int> productExceptSelf(std::vector<int>& nums) {
        std::vector<int> prefix(nums.size());
        std::vector<int> postfix(nums.size());
        std::vector<int> res(nums.size());

        prefix[0] = 1;
        postfix[nums.size() - 1] = 1;

        for (int i = 1; i < nums.size(); i += 1) {
            prefix[i] = nums[i - 1] * prefix[i - 1];
        }

        for (int i = nums.size() - 2; i >= 0; i -= 1) {
            postfix[i] = nums[i + 1] * postfix[i + 1];
        }

        for (int i = 0; i < nums.size(); i += 1) {
            res[i] = prefix[i] * postfix[i];
        }

        return res;
    }
};
