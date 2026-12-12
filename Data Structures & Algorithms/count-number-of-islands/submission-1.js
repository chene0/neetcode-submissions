class Solution {
    /**
     * @param {character[][]} grid
     * @return {number}
     */
    numIslands(grid) {
        const ROWS = grid.length;
        const COLS = grid[0].length;

        let res = 0;

        const dfs = (r, c) => {
            if(
                r < 0 || c < 0 ||
                r >= ROWS || c >= COLS ||
                grid[r][c] === '0'
            ){
                return;
            }

            grid[r][c] = '0';
            dfs(r-1, c);
            dfs(r, c-1);
            dfs(r+1, c);
            dfs(r, c+1);
        }

        for(let r = 0; r < ROWS; ++r){
            for(let c = 0; c < COLS; ++c){
                if(grid[r][c] === '0'){
                    continue;
                }
                dfs(r, c);
                ++res;
            }
        }

        return res;
    }
}
