class Solution {
    /**
     * @param {number[]} piles
     * @param {number} h
     * @return {number}
     */
    minEatingSpeed(piles, h) {
        let upper = Math.max(...piles);
        let lower = 1;
        let res = -1;
        while(lower <= upper){
            const k = Math.floor((upper + lower) / 2);
            let t = 0;
            for(const pile of piles){
                t += Math.ceil(pile / k);
            }

            if(t > h){
                lower = k+1;
            } else {
                upper = k-1;
                res = k;
            }
        }
        return res;
    }
}
