class Solution {
    /**
     * @param {character[][]} board
     * @return {boolean}
     */
    isValidSudoku(board) {
        let map = {};
        for(let row = 0; row < board.length; row++){
            for(let col = 0; col < board[row].length; col++){
                const curr = board[row][col];
                if(curr === '.') continue;
                
                const rowDiv = Math.floor(row/3);
                const colDiv = Math.floor(col/3);
                const block = rowDiv.toString() + colDiv.toString();
                const r = 'r' + row.toString();
                const c = 'c' + col.toString();


                if(r in map){
                    if(map[r].includes(curr)){
                        console.log(map);
                        return false;
                    }
                    map[r].push(curr);
                } else {
                    map[r] = [curr];
                }

                if(c in map){
                    if(map[c].includes(curr)){
                        console.log(map);
                        return false;
                    }
                    map[c].push(curr);
                } else {
                    map[c] = [curr];
                }

                if(block in map){
                    if(map[block].includes(curr)){
                        console.log(map);
                        return false;
                    }
                    map[block].push(curr);
                } else {
                    map[block] = [curr];
                }
            }
        }
        return true;
    }
}
