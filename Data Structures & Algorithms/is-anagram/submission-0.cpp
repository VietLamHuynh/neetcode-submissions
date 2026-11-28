class Solution {
public:
    std::unordered_map<char, int> count(std::string str) {
        std::unordered_map<char, int> res;
        for (auto& ch : str) {
            res[ch] += 1;
        }
        return res;
    }

    bool isAnagram(std::string s, std::string t) {
        std::unordered_map<char, int> str1 = count(s);
        std::unordered_map<char, int> str2 = count(t);
        return str1 == str2;
    }
};
