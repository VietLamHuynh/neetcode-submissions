class Solution {
public:
    std::vector<std::vector<std::string>> groupAnagrams(std::vector<std::string>& strs) {
        std::vector<std::vector<std::string>> res;
        std::unordered_map<std::string, std::vector<std::string>> mpGroupOfString;

        if (strs.size() < 1) {
            return {strs};
        }

        for (const auto& str : strs) {
            std::string sortedStr = str;
            std::sort(sortedStr.begin(), sortedStr.end());
            mpGroupOfString[sortedStr].push_back(str);
        }

        for (const auto& pair : mpGroupOfString) {
            res.push_back(pair.second);
        }
        return res;
    }
};
