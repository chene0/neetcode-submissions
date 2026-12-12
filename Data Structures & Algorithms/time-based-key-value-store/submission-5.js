class TimeMap {
    constructor() {
        this.keyStore = new Map();
    }

    /**
     * @param {string} key
     * @param {string} value
     * @param {number} timestamp
     * @return {void}
     */
    set(key, value, timestamp) {
        if(this.keyStore.has(key)){
            this.keyStore.get(key).push([value, timestamp]);
        } else {
            this.keyStore.set(key, [[value, timestamp]]);
        }
    }

    /**
     * @param {string} key
     * @param {number} timestamp
     * @return {string}
     */
    get(key, timestamp) {
        if(!this.keyStore.has(key)){
            return "";
        }

        const arr = this.keyStore.get(key);
        console.log(arr);

        let left = 0;
        let right = arr.length-1;

        let res = "";

        while(left <= right){
            const mid = Math.floor(left + (right-left)/2);

            if(arr[mid][1] <= timestamp){
                res = arr[mid][0];
                left = mid + 1;
            } else {
                right = mid - 1;
            }
        }

        return res;
    }
}
