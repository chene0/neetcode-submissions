class TrieNode {
public:
    char ch;
    bool isEnd;
    vector<TrieNode*> children;

    TrieNode(char ch, bool isEnd, vector<TrieNode*> children):
        ch(ch), isEnd(isEnd), children(children) {}
};

class WordDictionary {
private:
    void addWordHelper(const string& word, int idx, TrieNode* parent) {
        if (idx >= word.size()) {
            return;
        }

        char c = word[idx];

        TrieNode* child = nullptr;

        for (TrieNode* existingChild : parent->children) {
            if (existingChild->ch == c) {
                child = existingChild;
                break;
            }
        }

        if (child == nullptr) {
            child = new TrieNode(c, false, {});
            parent->children.push_back(child);
        }

        child->isEnd |= idx == word.size()-1;

        addWordHelper(word, idx+1, child);
    }

    bool searchHelper(const string& word, int idx, TrieNode* parent) {
        if (idx >= word.size()) {
            return parent->isEnd;
        }

        char c = word[idx];

        for (TrieNode* child : parent->children) {
            if (c == '.' || child->ch == c) {
                bool curr = searchHelper(word, idx+1, child);
                if (curr) {
                    return true;
                }
            }
        }

        return false;
    }

public:
    TrieNode* root;

    WordDictionary(): root(new TrieNode('#', false, {})) {}
    
    void addWord(string word) {
        addWordHelper(word, 0, root);
    }
    
    bool search(string word) {
        return searchHelper(word, 0, root);
    }
};
