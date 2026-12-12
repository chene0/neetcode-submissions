class TrieNode {
    constructor(){
        this.children = new Map();
        this.isEnd = false;
    }
}

class WordDictionary {
    constructor() {
        this.root = new TrieNode();
    }

    /**
     * @param {string} word
     * @return {void}
     */
    addWord(word) {
        let current_node = this.root;
        for(let i = 0; i < word.length; ++i){
            const current_char = word[i]
            if(!current_node.children.has(current_char)) {
                current_node.children.set(current_char, new TrieNode());
            }
            current_node = current_node.children.get(current_char);
        }
        current_node.isEnd = true;
    }

    /**
     * @param {string} word
     * @return {boolean}
     */
    search(word) {

        const dfs = (root, left) => {
            let current_node = root;

            for(let i = left; i < word.length; ++i){
                const c = word[i];
                if(c === "."){
                    // iterate through each child and call dfs
                    for(const [key, child] of current_node.children.entries()){
                        if(dfs(child, i+1)){
                            return true;
                        }
                    }
                    return false;
                } else {
                    if(!current_node.children.has(c)){
                        return false;
                    }
                    current_node = current_node.children.get(c);
                }
            }

            return current_node.isEnd;
        }

        return dfs(this.root, 0);

    }
}
