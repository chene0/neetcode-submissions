class Solution {
public:
    bool isValid(string s) {
        unordered_set<char> opening = { '(', '[', '{' };
        unordered_map<char, char> closingMap = {
            {')', '('},
            {']', '['},
            {'}', '{'}
        };

        stack<char> aux;

        for (char c : s) {
            if (opening.contains(c)) {
                aux.push(c);
            }
            else {
                if (aux.empty()) {
                    return false;
                }

                char opener = aux.top();
                if (closingMap[c] != opener) {
                    return false;
                }

                aux.pop();
            }
        }

        return aux.empty();
    }
};
