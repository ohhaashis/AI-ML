class Solution {
public:

    // int stonegame(vector<int>& dp,vector<int>& stoneValue,int i){
    //     int n = stoneValue.size() ;

    //     if(i>=n) return 0;

    //     if(dp[i]!= 1000000000) return dp[i];

    //     int takeOne = stoneValue[i] - stonegame(dp,stoneValue,i+1);
    //     int takeTwo = -1000000000;

    //     if(i+1<n) takeTwo = stoneValue[i] + stoneValue[i+1] - stonegame(dp,stoneValue,i+2);

    //     int takeThree = -1000000000 ;

    //     if(i+2<n) takeThree = stoneValue[i]+stoneValue[i+1] + stoneValue[i+2] - stonegame(dp,stoneValue,i+3);

    //     return dp[i] = max({takeOne,takeTwo,takeThree});
    // }
    // string stoneGameIII(vector<int>& stoneValue) {

    //     vector<int> dp(stoneValue.size(),1000000000);
    //     int value = stonegame(dp,stoneValue,0);

    //     if(value>0){
    //         return "Alice";
    //     }else if(value<0){
    //         return "Bob";
    //     }else{
    //         return "Tie";
    //     }
    // }

    string stoneGameIII(vector<int>& stoneValue) {
        int n = stoneValue.size() ;

        vector<int> dp(stoneValue.size()+1 , 0);

        for(int i = n-1 ; i>=0 ; i--){

        int takeOne = stoneValue[i] - dp[i+1];
        int takeTwo = INT_MIN;

        if(i + 1 < n) takeTwo = stoneValue[i] + stoneValue[i + 1] -dp[i+2];

        int takeThree = INT_MIN;

        if(i + 2 < n) takeThree = stoneValue[i] + stoneValue[i + 1] + stoneValue[i + 2] - dp[i+3];

        dp[i] = max({takeOne, takeTwo, takeThree});
        }

        int value = dp[0];

        if(value>0){
            return "Alice";
        }else if(value<0){
            return "Bob";
        }else{
            return "Tie";
        }
    }
};