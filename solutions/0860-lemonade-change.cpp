class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {
        int n = bills.size();
        int five = 0, ten=0 , twenty = 0;
        int cnt =0;
        for(int i = 0 ; i<n ; i++){
            if(bills[i]==5){
                five++;
            }else if(bills[i]==10){
                if(five==0){
                    return false;
                }else{
                    five--;
                    ten++;
                }
            }else if(bills[i]==20){
                if(five>0 && ten>0){
                    five--;
                    ten--;
                    twenty++;
                }else if(five>=3){
                    five -=3;
                    twenty++;
                }else{
                    return false;
                }
            } 
        }return true;
    }
};