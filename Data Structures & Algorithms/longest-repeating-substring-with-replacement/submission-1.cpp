class Solution {
public:
    int characterReplacement(std::string s, int k) {
        std::unordered_map<char, int> count;
        int left = 0;
        int maxFreq = 0;
        int res = 0;
        for (int right = 0; right < s.length(); right += 1) {
            count[s[right]] += 1;
            maxFreq = std::max(maxFreq, count[s[right]]);

            while (((right - left + 1) - maxFreq) > k) {
                count[s[left]] -= 1;
                left += 1;
            }

            res = std::max(res, right - left + 1);
        }
        return res;
    }
};
