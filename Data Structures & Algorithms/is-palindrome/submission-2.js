class Solution {
    /**
     * @param {string} s
     * @return {boolean}
     */
    isPalindrome(s) {

        let n = s.length;
        let j = n - 1;
        for (let i = 0; i<=j; i++, j--) {
            while (
                !( 
                    (s[j] <= '9' && s[j] >= '0') ||
                    (s[j] >= 'a' && s[j] <= 'z' || s[j]>='A' && s[j]<='Z')
                ) && j>i
            ){
                j--;
            }
            while (
                !(
                    (s[i] <= "9" && s[i] >= "0") ||
                    (s[i] >= 'a' && s[i] <= 'z' || s[i]>='A' && s[i]<='Z')
                ) && i<j
            ){
                i++;
            }

            if (s[i].toLowerCase() != s[j].toLowerCase()) {
                return false;
            } 
        }
        return true;
    }
}
