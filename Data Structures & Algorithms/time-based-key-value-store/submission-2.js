class TimeMap {
    constructor() {
        this.keyStore = new Map();
        this.maxTimeStamp = 0;
    }

    /**
     * @param {string} key
     * @param {string} value
     * @param {number} timestamp
     * @return {void}
     */
    set(key, value, timestamp) {
        if(this.keyStore.has(key)){
            this.keyStore.get(key).push([timestamp, value]);
        } else {
            this.keyStore.set(key, [[timestamp, value]]);
        }
        this.maxTimeStamp = timestamp;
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
        const valueArray = this.keyStore.get(key);

        let right = valueArray.length-1;
        let left = 0;

        let res = "";

        while(left <= right){
            const mid = Math.floor(left + (right-left)/2);
            if(valueArray[mid][0] <= timestamp){
                // value at mid is less than desired value
                // therefore current value has potential to be final return
                res = valueArray[mid][1];
                left = mid+1;
            } else {
                right = mid-1;
            }
        }
        return res;
    }
}