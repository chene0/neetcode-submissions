class TrieNode {
    constructor() {
        this.isEnd = false;
        this.children = new Map(); // char : node
    }
}

class WordDictionary {
    constructor() {
        this.head = new TrieNode();
    }

    /**
     * @param {string} word
     * @return {void}
     */
    addWord(word) {
        let p = this.head;
        for(let i = 0; i < word.length; ++i){
            const c = word[i];
            if(!p.children.has(c)){
                p.children.set(c, new TrieNode());
            }
            p = p.children.get(c);
        }
        p.isEnd = true;
    }

    /**
     * @param {string} word
     * @return {boolean}
     */
    search(word) {
        const dfs = (root, idx) => {
            let p = root;
            for(let i = idx; i < word.length; ++i){
                const c = word[i];
                if(c === ".") {
                    // iterate through p.children
                    // const children = p.children
                    for(const [key, node] of p.children.entries()){
                        if(dfs(node, i+1)){
                            return true;
                        }
                    }
                    return false;
                } else {
                    if(!p.children.has(c)){
                        return false;
                    }
                    p = p.children.get(c);
                }
            }

            return p.isEnd;
        }

        return dfs(this.head, 0);
    }
}
