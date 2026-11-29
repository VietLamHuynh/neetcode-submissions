class Solution {
public:
    int lengthOfLongestSubstring(std::string s) {
        std::unordered_map<char, int> count;
        int max = 0;
        int l = 0;
        for (int r = 0; r < s.size(); r += 1) {
            while (count.contains(s[r])) {
                count[s[l]] -= 1;
                if (count[s[l]] == 0) {
                    count.erase(s[l]);
                }
                l += 1;
            }
            count[s[r]] += 1;
            max = std::max(max, r - l + 1);
        }
        return max;
    }
};
