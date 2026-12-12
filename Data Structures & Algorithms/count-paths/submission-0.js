class Solution {
    /**
     * @param {number} m
     * @param {number} n
     * @return {number}
     */
    uniquePaths(m, n) {
        const map = new Map(); // "r,c" : dp(r, c)

        const dp = (r, c) => {
            if(
                r < 0 || c < 0 ||
                r >= m || c >= n
            ) {
                return 0;
            }

            if(r === m-1 && c === n-1){
                return 1;
            }

            const coord = String(r) + "," + String(c);

            if(map.has(coord)){
                return map.get(coord);
            }

            const right = dp(r, c+1);
            const right_coord = String(r) + "," + String(c+1);
            const bot = dp(r+1, c);
            const bot_coord = String(r+1) + "," + String(c);

            map.set(right_coord, right);
            map.set(bot_coord, bot);

            return right + bot;
        }

        return dp(0, 0);
    }
}
