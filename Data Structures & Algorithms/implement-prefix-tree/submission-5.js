class TrieNode {
    constructor () {
        this.isEnd = false;
        this.children = new Map(); // char : [...nodes]
    }
}

class PrefixTree {
    constructor() {
        this.root = new TrieNode();
    }

    /**
     * @param {string} word
     * @return {void}
     */
    insert(word) {
        let p = this.root;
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
        let p = this.root;

        for(let i = 0; i < word.length; ++i){
            const c = word[i];
            if(!p.children.has(c)){
                return false;
            }
            p = p.children.get(c);
        }
        return p.isEnd === true;
    }

    /**
     * @param {string} prefix
     * @return {boolean}
     */
    startsWith(prefix) {
        let p = this.root;

        for(let i = 0; i < prefix.length; ++i){
            const c = prefix[i];
            if(!p.children.has(c)){
                return false;
            }
            p = p.children.get(c);
        }
        return true;
    }
}
