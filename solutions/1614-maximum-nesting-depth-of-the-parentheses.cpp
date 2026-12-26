class Solution {
public:
    int maxDepth(string s) {
        int n = s.size() ;

        int cnt = 0;
        int balance = 0;

        for(char ch : s){
            if( ch == '('){
                balance++;
                if(cnt<balance){
                    cnt = balance;
                }
            }else if(ch == ')'){
                balance--;
            }
        } return cnt;
    }
};