class Solution {
public:
    bool sumGame(string num) {
        int n = num.size();
        int fstHalf = 0;
        int fstUnk = 0;
        for(int i = 0 ; i<n/2 ; i++){
            if(num[i]!='?'){
                fstHalf += num[i] -'0';
            }else{
                fstUnk++;
            }
        }
        int sdHalf = 0;
        int sdUnk = 0;
        for(int i = n/2 ; i<n ; i++){
            if(num[i] != '?'){
                sdHalf += num[i] - '0';
            }else{
                sdUnk++ ;
            }
        }
        
        if( (fstUnk + sdUnk)%2 != 0) return true;

        return fstHalf - sdHalf != 9*(sdUnk-fstUnk)/2 ;
    }
};