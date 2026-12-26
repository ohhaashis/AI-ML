class Solution {
public:   
    bool checkValidString(string s) {
        int minUnmatchedRight = 0; 
        int maxUnmatchedRight = 0;
        for(int i = s.size() - 1; i >= 0; i--) {
            char c = s[i];
            
            if (c == ')') {
                minUnmatchedRight++;
                maxUnmatchedRight++;
            } 
            else if (c == '(') {
                minUnmatchedRight--;
                maxUnmatchedRight--;
            } 
            else if (c == '*') {
                maxUnmatchedRight++;
                minUnmatchedRight--;
            }
            if (maxUnmatchedRight < 0) {
                return false;
            }
            if (minUnmatchedRight < 0) {
                minUnmatchedRight = 0;
            }
        }
        return minUnmatchedRight == 0;
    }
};