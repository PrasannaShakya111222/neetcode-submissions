class Solution {
    /**
     * @param {string} s
     * @return {boolean}
     */
    isPalindrome(s: string): boolean {
        let left = 0;
        let right = s.length - 1;
        while (left < right) {
            // Skip non-alphanumeric characters
            while (left < right && !/[a-zA-Z0-9]/.test(s[left])) {
                left++;
            }
            while (left < right && !/[a-zA-Z0-9]/.test(s[right])) {
                right--;
            }
            // Compare characters (case-insensitive)
            if (s[left].toLowerCase() !== s[right].toLowerCase()) {
                return false;
            }
            left++;
            right--;
        }
        return true;
    }
}