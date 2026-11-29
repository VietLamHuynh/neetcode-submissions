class Solution {
public:
    std::vector<int> productExceptSelf(std::vector<int>& nums) {
        std::vector<int> res(nums.size());

        int pre = 1;
        int post = 1;
        res[0] = 1;

        for (int i = 1; i < nums.size(); i += 1) {
            res[i] = nums[i - 1] * res[i - 1];
        }

        for (int i = nums.size() - 1; i >= 0; i -= 1) {
            res[i] *= post;
            post *= nums[i];
        }

        return res;
    }
};
