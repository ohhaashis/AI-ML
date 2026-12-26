class Solution {
public:
    string removeOuterParentheses(string s) {
        int n = s.size() ;
        string ans ;
        int balance = 0 , st = 0;

        for(int i = 0 ; i<n ; i++){
            if(s[i] == '(') balance++;
            else balance --;

            if(balance==0){
                ans += s.substr(st + 1, i - st - 1);
                st = i + 1;
            }
        } return ans;
    }
};