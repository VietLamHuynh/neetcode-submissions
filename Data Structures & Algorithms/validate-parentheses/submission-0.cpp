class Solution {
public:
    bool isValid(std::string s) {
        std::stack<char> stackStr;
        
        for (auto& bracket : s) {
            if (bracket == '(' || bracket == '{' || bracket == '[') {
                stackStr.push(bracket);
            } else {
                if (stackStr.empty()) {
                    return false;
                }
                if (bracket == ')' && stackStr.top() != '(') {
                    return false;
                } else if (bracket == ']' && stackStr.top() != '[') {
                    return false;
                } else if (bracket == '}' && stackStr.top() != '{') {
                    return false;
                }
                stackStr.pop();
            }
        }
        return stackStr.empty();
    }
};
