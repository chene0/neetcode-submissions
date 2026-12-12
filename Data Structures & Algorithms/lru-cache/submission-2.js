class ListNode {
    constructor(key, val){
        this.key = key;
        this.val = val;
        this.next = null;
        this.prev = null;
    }
}

class LRUCache {
    /**
     * @param {number} capacity
     */
    constructor(capacity) {
        this.capacity = capacity;
        this.left = new ListNode(0, 0);
        this.right = new ListNode(0, 0);
        this.left.next = this.right;
        this.right.prev = this.left;
        this.map = new Map();
    }

    insert(node){
        const prev = this.right.prev;
        prev.next = node;
        node.prev = prev;
        node.next = this.right;
        this.right.prev = node;
    }

    remove(node){
        const prev = node.prev;
        const next = node.next;
        prev.next = next;
        next.prev = prev;
    }

    /**
     * @param {number} key
     * @return {number}
     */
    get(key) {
        if(!this.map.has(key)){
            return -1;
        }

        const node = this.map.get(key);
        this.remove(node);
        this.insert(node);
        return node.val;
    }

    /**
     * @param {number} key
     * @param {number} value
     * @return {void}
     */
    put(key, value) {
        if(this.map.has(key)){
            const node = this.map.get(key);
            this.remove(node);
        }

        const insertion = new ListNode(key, value);
        this.map.set(key, insertion);
        this.insert(insertion);

        if(this.capacity < this.map.size){
            const lru = this.left.next;
            this.remove(lru);
            this.map.delete(lru.key);
        }
    }
}
