class TrieNode {
public:
    char ch;
    bool isEnd;
    vector<TrieNode*> children;

    TrieNode(char ch, bool isEnd, vector<TrieNode*> children):
        ch(ch), isEnd(isEnd), children(children) {}
};

class Trie {
public:
    TrieNode* root;
    vector<pair<int,int>> direct = {
        {-1, 0}, {1, 0}, {0, 1}, {0, -1}
    };

    Trie(): root(new TrieNode('#', false, {})) {}

    void add(const string& word, int idx, TrieNode* parent) {
        if (idx >= word.size()) {
            return;
        }

        char ch = word[idx];

        TrieNode* child = nullptr;
        for (TrieNode* existingChild : parent->children) {
            if (ch == existingChild->ch) {
                child = existingChild;
                break;
            }
        }

        if (child == nullptr) {
            child = new TrieNode(ch, false, {});
            parent->children.push_back(child);
        }

        child->isEnd |= idx == word.size()-1;

        add(word, idx+1, child);
    }

    void search(vector<vector<char>>& board, int r, int c, TrieNode* parent, string& running_str, vector<string>& running_arr) {
        int M = board.size();
        int N = board[0].size();

        if (parent == nullptr) {
            return;
        }
        
        char ch = board[r][c];
        TrieNode* child = nullptr;
        for (TrieNode* existingChild : parent->children) {
            if (existingChild->ch == ch) {
                child = existingChild;
                break;
            }
        }

        if (child == nullptr) {
            return;
        }

        string prevStr = running_str;

        running_str += ch;

        board[r][c] = '*';

        if (child->isEnd) {
            running_arr.push_back(running_str);
            child->isEnd = false;
        }

        for (auto& [dr, dc] : direct) {
            int nr = r + dr;
            int nc = c + dc;

            if (
                nr < 0 || nr >= M ||
                nc < 0 || nc >= N
            ) {
                continue;
            }

            search(board, nr, nc, child, running_str, running_arr);
        }

        running_str = prevStr;
        board[r][c] = ch;
    }
};

class Solution {
public:
    vector<string> findWords(vector<vector<char>>& board, vector<string>& words) {
        int M = board.size();
        int N = board[0].size();

        Trie t;

        for (const string& word : words) {
            t.add(word, 0, t.root);
        }

        vector<string> res;
        for (int r = 0; r < M; ++r) {
            for (int c = 0; c < N; ++c) {
                vector<string> running_arr;
                string curr = "";
                t.search(board, r, c, t.root, curr, running_arr);

                res.insert(res.end(), running_arr.begin(), running_arr.end());
            }
        } 

        return res;
    }
};
