class Solution {
public:
    int longestValidParentheses(string s) {
        int left = 0, right = 0, max_len = 0;
        int n = s.length();
        
        // Left to Right Pass
        for(int i = 0; i < n; i++) {
            if(s[i] == '(') {
                left++;
            } else {
                right++;
            }
            
            if(left == right) {
                max_len = max(max_len, 2 * right);
            } else if(right > left) {
                left = 0;
                right = 0;
            }
        }
        
        left = 0; right = 0; 
        
        // Right to Left Pass
        for(int i = n - 1; i >= 0; i--) {
            if(s[i] == '(') {
                left++;
            } else {
                right++;
            }
            
            if(left == right) {
                max_len = max(max_len, 2 * left);
            } else if(left > right) {
                left = 0;
                right = 0;
            }
        }
        
        return max_len;
    }
};