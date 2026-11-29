class Solution {
public:
    std::string cleanString(std::string str) {
        std::string res;
        for (auto& s : str) {
            if (isalnum(s)) {
                res.push_back(std::tolower(s));
            }
        }
        return res;
    }

    bool isPalindrome(std::string s) {
        std::string cleanStr = cleanString(s);
        int left = 0;
        int right = cleanStr.size() - 1;
        while (left < right) {
            if (cleanStr[left] != cleanStr[right]) {
                return false;
            }
            left += 1;
            right -= 1;
        }
        return true;
    }
};
