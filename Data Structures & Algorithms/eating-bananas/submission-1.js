class Solution {
    /**
     * @param {number[]} piles
     * @param {number} h
     * @return {number}
     */
    minEatingSpeed(piles, h) {
        let k = h;

        let left = 1;
        let right = Math.max(...piles);

        while(left <= right){
            const mid = Math.floor(left + (right-left)/2);
            let duration = 0;
            for(const pile of piles){
                duration += Math.ceil(pile / mid);
            }

            if(duration > h){
                left = mid+1;
            } else {
                right = mid-1;
                k = mid;
            }
        }

        return k;
    }
}
