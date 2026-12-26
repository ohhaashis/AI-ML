class Solution {
public:
    bool isPerfectSquare(int n){

    int root = sqrt(n);
    if(root*root==n) return true;
    else return false;

}
    bool judgeSquareSum(int c){
        //BRUTE Force => overflow => runtime error
        /*
        long long int mid = c/2 ;
        bool flag = false;
        for(int i = 0; i<mid ; mid++){
           long long int a = i*i ;
            for(int j = mid ; j<c ; j++){
            long long int b = j*j ;
             if((a+b)==c){
                flag = true;
             }
            }
        }
        return flag;
        */

        int x = 0;
        int y = c;
        while(x<=y){
            if(isPerfectSquare(x) == true && isPerfectSquare(y) == true) {
                return true;
            }else if(!isPerfectSquare(y)){
                y = (int)sqrt(y)*(int)sqrt(y);
                x = c - y;
            }else{// x is not perfect
                x =((int)sqrt(x)+1)*((int)sqrt(x)+1);
                y = c-x;
            }
        }
        return false;
    }
};