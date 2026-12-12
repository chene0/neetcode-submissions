class TrieNode {
    constructor(char="~") {
        this.char = char;
        this.children = [];
        this.isEnd = false;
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
            const current_char = word[i];
            const children = p.children;
            let isPresent = false;
            for(let j = 0; j < children.length; ++j){
                if(children[j].char === current_char){
                    // found existing character, no need to create new
                    isPresent = true;
                    if(i === word.length-1){
                        p.children[j].isEnd = true;
                    }
                    p = children[j];
                    break;
                }
            }

            if(!isPresent){
                const new_node = new TrieNode(current_char);
                if(i === word.length-1){
                    new_node.isEnd = true;
                }
                p.children.push(new_node);
                p = new_node;
            }
        }
    }

    /**
     * @param {string} word
     * @return {boolean}
     */
    search(word) {
        const traverse = (current_node, substr) => {
            if(!current_node){
                return false;
            }
            if(current_node.isEnd && substr.length === 0){
                return true;
            }

            let next_node = null;
            for(let i = 0; i < current_node.children.length; ++i){
                const current_child = current_node.children[i];
                if(current_child.char === substr[0]){
                    next_node = current_child;
                    break;
                }
            }

            return traverse(next_node, substr.substring(1, substr.length));
        }

        return traverse(this.root, word);
    }

    /**
     * @param {string} prefix
     * @return {boolean}
     */
    startsWith(prefix) {
        const traverse = (current_node, substr) => {
            if(!current_node){
                return false;
            }
            if(substr.length === 0){
                return true;
            }

            let next_node = null;
            for(let i = 0; i < current_node.children.length; ++i){
                const current_child = current_node.children[i];
                if(current_child.char === substr[0]){
                    next_node = current_child;
                    break;
                }
            }

            return traverse(next_node, substr.substring(1, substr.length));
        }

        return traverse(this.root, prefix);
    }
}
