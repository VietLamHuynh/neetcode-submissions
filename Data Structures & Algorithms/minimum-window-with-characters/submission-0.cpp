class Solution {
public:
    std::unordered_map<char, int> countStr(std::string str) {
        std::unordered_map<char, int> res;
        for (auto& s : str) {
            if (!res.contains(s)) {
                res[s] = 0;
            }
            res[s] += 1;
        }
        return res;
    }

    std::string minWindow(std::string s, std::string t) {
        std::pair<int, int> res = {-1, -1};
        int length = std::numeric_limits<int>::max();

        if (t.length() == 0) {
            return "";
        }

        std::unordered_map<char, int> countT = countStr(t);
        std::unordered_map<char, int> window;
        int have = 0;
        int need = countT.size();
        int left = 0;

        for (int right = 0; right < s.length(); right += 1) {
            char current = s[right];
            window[current] += 1;

            if (countT.count(current) > 0 && window[current] == countT[current]) {
                have += 1;
            }

            while (have == need) {
                if ((right - left + 1) < length) {
                    length = right - left + 1;
                    res = {left, right};
                }

                char leftChar = s[left];
                window[leftChar] -= 1;
                if (countT.count(leftChar) > 0 && window[leftChar] < countT[leftChar]) {
                    have -= 1;
                }

                left += 1;
            }
        }

        return length == std::numeric_limits<int>::max() ? "" : s.substr(res.first, length);
    }
};
