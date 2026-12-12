class Solution {
    /**
     * @param {string} s
     * @return {boolean}
     */
    isPalindrome(s) {
        const CHARS = new Set("0123456789abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ");
        let left = 0;
        let right = s.length-1;
        while(left < right){
            while(!CHARS.has(s[left]) && left < right){
                left++;
            }
            while(!CHARS.has(s[right]) && left < right){
                right--;
            }
            if(s[left].toLowerCase() !== s[right].toLowerCase()){
                console.log(left, s[left]);
                console.log(right, s[right]);
                return false;
            }
            left++;
            right--;
        }
        return true;
    }
}
