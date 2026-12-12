class TrieNode {
public:
    char c;
    bool isEnd;
    vector<TrieNode*> children;

    TrieNode(char c, bool isEnd, vector<TrieNode*> children):
        c(c), isEnd(isEnd), children(children) {}
    
    void insert(string word) {
        if (word.size() == 0) {
            return;
        }

        TrieNode* newChild = nullptr;
        for (TrieNode* child : children) {
            if (word[0] == child->c) {
                newChild = child;
                break;
            }
        }

        if (newChild == nullptr) {
            newChild = new TrieNode(word[0], false, {});
            children.push_back(newChild);
        }

        newChild->isEnd |= word.size() == 1;

        newChild->insert(word.substr(1, word.size()-1));
    }

    bool search(string word) {
        if (word.size() == 0) {
            return true;
        }

        TrieNode* existingChild = nullptr;
        for (TrieNode* child : children) {
            if (word[0] == child->c) {
                existingChild = child;
                break;
            }
        }

        if (existingChild == nullptr) {
            return false;
        }

        if (word.size() == 1) {
            return existingChild->isEnd;
        }

        return existingChild->search(word.substr(1, word.size()-1));
    }

    bool startsWith(string prefix) {
        if (prefix.size() == 0) {
            return true;
        }

        TrieNode* existingChild = nullptr;
        for (TrieNode* child : children) {
            if (prefix[0] == child->c) {
                existingChild = child;
                break;
            }
        }

        if (existingChild == nullptr) {
            return false;
        }

        return existingChild->startsWith(prefix.substr(1, prefix.size()-1));
    }
};

class PrefixTree {
public:
    TrieNode* root;

    PrefixTree(): root(new TrieNode('#', false, {})) {}
    
    void insert(string word) {
        root->insert(word);
    }
    
    bool search(string word) {
        return root->search(word);
    }
    
    bool startsWith(string prefix) {
        return root->startsWith(prefix);
    }
};
