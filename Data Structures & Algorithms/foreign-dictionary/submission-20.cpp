enum class Status {
    None,
    Visiting,
    Visited
};

class Solution {
public:
    string foreignDictionary(vector<string>& words) {
        unordered_map<char, vector<char>> adj;

        for (const string& word : words) {
            for (char c : word) {
                adj[c] = {};
            }
        }

        for (int i = 0; i < words.size()-1; ++i) {
            const string& a = words[i];
            const string& b = words[i+1];

            int minLen = min(a.size(), b.size());

            bool added = false;
            for (int j = 0; j < minLen; ++j) {
                if (a[j] != b[j]) {
                    adj[a[j]].push_back(b[j]);
                    added = true;
                    break;
                }
            }

            if (!added && a.size() > b.size()) {
                return "";
            }
        }


        vector<Status> visited(26, Status::None);
        vector<char> resVec;

        auto topo = [&](this auto&& self, char node) -> bool {
            int idx = node - 'a';
            if (visited[idx] == Status::Visited) {
                return true;
            }

            if (visited[idx] == Status::Visiting) {
                return false;
            }

            visited[idx] = Status::Visiting;

            for (char neighbor : adj[node]) {
                if (!self(neighbor)) {
                    return false;
                }
            }

            resVec.push_back(node);

            visited[idx] = Status::Visited;
            return true;
        };

        for (const auto& [src, _] : adj) {
            if (!topo(src)) {
                return "";
            }
        }

        string res = "";
        for (int i = resVec.size()-1; i >= 0; --i) {
            res += resVec[i];
        }
        return res;
    }
};
