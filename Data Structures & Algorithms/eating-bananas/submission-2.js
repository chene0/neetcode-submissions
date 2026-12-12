class Solution {
    /**
     * @param {number[]} piles
     * @param {number} h
     * @return {number}
     */
    minEatingSpeed(piles, h) {
        let left = 0;
        let right = Math.max(...piles);

        let k = 0;

        while(left <= right){
            const mid = Math.floor(left + (right-left)/2);

            let time_to_eat = 0;
            for(const pile of piles){
                time_to_eat += Math.ceil(pile / mid);
            }

            if(time_to_eat <= h){
                k = mid;
                right = mid-1;
            } else {
                left = mid+1;
            }
        }
        return k;
    }
}
