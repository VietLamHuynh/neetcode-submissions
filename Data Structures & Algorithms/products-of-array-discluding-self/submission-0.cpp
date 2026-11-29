class Solution {
public:
    std::vector<int> productExceptSelf(std::vector<int>& nums) {
        std::vector<int> prefix;
        std::vector<int> postfix;
        std::vector<int> res;

        int defaultPre = 1;
        int defaultPost = 1;

        prefix.push_back(defaultPre);
        postfix.insert(postfix.begin(), defaultPost);

        for (int i = 1; i < nums.size(); i += 1) {
            defaultPre *= nums[i - 1];
            prefix.push_back(defaultPre);  
        }

        for (int i = nums.size() - 2; i >= 0; i -= 1) {
            defaultPost *= nums[i + 1];
            postfix.insert(postfix.begin(), defaultPost);
        }

        for (int i = 0; i < nums.size(); i += 1) {
            res.push_back(prefix[i] * postfix[i]);
        }

        return res;
    }
};
