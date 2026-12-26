class Solution {
public:
    bool isPalindrome(long long int x) {
        if(x < 0) {
            return false;
        }
        
        long long int rev = 0;
        long long int num = x;
        
        while(num != 0) {
            rev = rev * 10 + num % 10;
            num /= 10;
        }
        
        return rev == x;
    }
};