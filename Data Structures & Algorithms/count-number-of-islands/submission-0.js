class Solution {
    /**
     * @param {character[][]} grid
     * @return {number}
     */
    numIslands(grid) {
        const rows = grid.length;
        const cols = grid[0].length;
        let islands = 0;

        const dfs = (r, c) => {
            if(c < 0 || r < 0 || r >= rows || c >= cols || grid[r][c] === '0'){
                return;
            }

            grid[r][c] = '0';
            dfs(r+1, c);
            dfs(r-1, c);
            dfs(r, c+1);
            dfs(r, c-1);
        }

        for(let r = 0; r < rows; ++r){
            for(let c = 0; c < cols; ++c){
                if(grid[r][c] === '1') {
                    dfs(r, c);
                    ++islands;
                }
            }
        }

        return islands;
    }
}
