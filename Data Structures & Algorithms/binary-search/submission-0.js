class Solution {
    /**
     * @param {number[]} nums
     * @param {number} target
     * @return {number}
     */
    search(nums, target) {
        const recurse = (numsFragment, start) => {
            if(numsFragment.length === 0){
                return -1;
            }

            const centerIndex = Math.floor(numsFragment.length / 2);
            if(numsFragment[centerIndex] === target){
                return start + centerIndex;
            } else if(numsFragment[centerIndex] < target){
                const ret = recurse(numsFragment.slice(centerIndex+1, numsFragment.length), centerIndex+1);
                if(ret === -1) return -1;
                return start + ret;
            } else {
                const ret = recurse(numsFragment.slice(0, centerIndex), 0);
                if(ret === -1) return -1;
                return start + ret;
            }
        }

        return recurse(nums, 0);
    }
}
