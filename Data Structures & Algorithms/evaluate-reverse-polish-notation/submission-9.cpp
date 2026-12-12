class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> s;

        auto pop = [&]() -> pair<int, int> {
            int a = s.top();
            s.pop();

            int b = s.top();
            s.pop();

            return { a, b };
        };

        for (const string& token : tokens) {
            if (token == "+") {
                auto [a, b] = pop();
                s.push(a + b);
            }
            else if (token == "*") {
                auto [a, b] = pop();
                s.push(a * b);
            }
            else if (token == "-") {
                auto [a, b] = pop();
                s.push(b - a);
            }
            else if (token == "/") {
                auto [a, b] = pop();
                s.push(b / a);
            }
            else {
                s.push(stoi(token));
            }
        }

        return s.top();
    }
};
