class Solution {
public:
    int minAddToMakeValid(string s) {
        int n = s.size();
        int open =0 , closed = 0;
        for(char ch : s){
            if(ch=='(') open++;
            else if(ch==')'){
                if(open>0){
                    open--;
                }else{
                    closed++;
                }
            }
        }

        return abs(open+closed);
    }
};