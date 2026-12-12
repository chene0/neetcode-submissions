class Solution {
public:
    // schema: {num}.{str}

    string encode(vector<string>& strs) {
        string res = "";

        for (const string& s: strs) {
            res += to_string(s.size());
            res += '.';
            res += s;
        }

        return res;
    }

    vector<string> decode(string s) {
        vector<string> res;

        int i = 0;
        
        while (i < s.size()) {
            string len_str = "";
            while (i < s.size() && s[i] != '.') {
                len_str += s[i];
                i += 1;
            }

            int len = stoi(len_str);

            res.push_back(s.substr(i+1, len));
            i += 1 + len;
        }

        return res;
    }
};
