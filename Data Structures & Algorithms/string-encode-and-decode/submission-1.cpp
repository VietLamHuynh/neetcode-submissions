class Solution {
public:

    std::string encode(std::vector<std::string>& strs) {
        if (strs.empty()) {
            return {};
        }

        std::string encodedStrs;
        for (auto& s : strs) {
            encodedStrs.append(std::to_string(s.size()));
            encodedStrs.append("#");
            encodedStrs.append(s);
        }
        return encodedStrs;
    }

    std::vector<std::string> decode(std::string s) {
        if (s.empty()) {
            return {};
        }

        std::vector<std::string> res;
        int i = 0;
        int j = i;
        while (i < s.size()) {
            while (s[j] != '#') {
                j++;
            }
            int length = std::stoi(s.substr(i, j - i));
            i = j + 1;
            j = i + length;
            res.push_back(s.substr(i, length));
            i = j;
        }
        return res;
    }
};
