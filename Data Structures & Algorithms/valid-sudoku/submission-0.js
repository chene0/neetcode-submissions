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
            'a': [],
            'b': [],
            'c': [],
            'd': [],
            'e': [],
            'f': [],
            'g': [],
            'h': [],
            'i': [],
        };

        for(let y = 0; y < board.length; y++){
            for(let x = 0; x < board[y].length; x++){
                const currentCell = board[y][x];
                if(currentCell === "."){
                    continue;
                }

                let row = 'r' + (y+1).toString(); 
                let col = 'c' + (x+1).toString();
                let block = '';
                if(y <= 2){
                    if(x <= 2){
                        block = 'a';
                    } else if(x <= 5){
                        block = 'b';
                    } else {
                        block = 'c';
                    }
                } else if(y <= 5){
                    if(x <= 2){
                        block = 'd';
                    } else if(x <= 5){
                        block = 'e';
                    } else {
                        block = 'f';
                    }
                } else {
                    if(x <= 2){
                        block = 'g';
                    } else if(x <= 5){
                        block = 'h';
                    } else {
                        block = 'i';
                    }
                }
                
                if(map[row].includes(currentCell) || map[col].includes(currentCell) || map[block].includes(currentCell)){
                    console.log(map);
                    console.log(currentCell);
                    console.log(row);
                    console.log(col);
                    console.log(block)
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
