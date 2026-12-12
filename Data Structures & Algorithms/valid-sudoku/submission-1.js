class Solution {
    /**
     * @param {character[][]} board
     * @return {boolean}
     */
    isValidSudoku(board) {
        let map = {
            'r1': [],
            'r2': [],
            'r3': [],
            'r4': [],
            'r5': [],
            'r6': [],
            'r7': [],
            'r8': [],
            'r9': [],
            'c1': [],
            'c2': [],
            'c3': [],
            'c4': [],
            'c5': [],
            'c6': [],
            'c7': [],
            'c8': [],
            'c9': [],
            '11': [],
            '12': [],
            '13': [],
            '21': [],
            '22': [],
            '23': [],
            '31': [],
            '32': [],
            '33': [],
        };

        for(let y = 0; y < board.length; y++){
            for(let x = 0; x < board[y].length; x++){
                const currentCell = board[y][x];
                if(currentCell === "."){
                    continue;
                }

                let row = 'r' + (y+1).toString(); 
                let col = 'c' + (x+1).toString();
                let block = Math.floor(x/3 + 1).toString() + Math.floor(y/3 + 1).toString();
                
                if(map[row].includes(currentCell) || map[col].includes(currentCell) || map[block].includes(currentCell)){
                    return false;
                }
                map[row].push(currentCell);
                map[col].push(currentCell);
                map[block].push(currentCell);
            }
        }

        return true;
    }
}
