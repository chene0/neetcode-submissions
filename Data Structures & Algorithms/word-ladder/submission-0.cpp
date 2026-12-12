class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        unordered_map<string, vector<string>> adj;

        for (const string& word : wordList) {
            for (int i = 0; i < word.size(); ++i) {
                string curr = word;
                curr[i] = '.';

                if (adj.contains(curr)) {
                    adj[curr].push_back(word);
                }
                else {
                    adj[curr] = { word };
                }
            }
        }

        queue<string> frontier;
        unordered_set<string> visited;
        frontier.push(beginWord);
        int res = 1;

        while (!frontier.empty()) {
            int n = frontier.size();

            for (int i = 0; i < n; ++i) {
                string word = frontier.front();
                frontier.pop();
                if (word == endWord) {
                    return res;
                }
                if (visited.contains(word)) {
                    continue;
                }

                visited.insert(word);

                for (int j = 0; j < word.size(); ++j) {
                    string wild = word;
                    wild[j] = '.';

                    if (!adj.contains(wild)) {
                        continue;
                    }

                    for (const string& neighbor : adj[wild]) {
                        if (!visited.contains(neighbor)) {
                            frontier.push(neighbor);
                        }
                    }
                }
            }

            ++res;
        }

        // for (const auto& [wild, words] : adj) {
        //     cout << wild << endl;
        //     for (string word : words) {
        //         cout << word << endl;
        //     }
        //     cout << endl;
        // }

        return 0;
    }
};
