class Solution {
public:
    int uniquePathsWithObstacles(vector<vector<int>>& arr) {
        int m = arr.size() , n = arr[0].size() ;
        vector< vector<int> >dp(m,vector<int>(n,-1));
        for( int i = 0 ; i<=m-1 ; i++){
            for(int j = 0 ; j<=n-1 ; j++){
                if(i==0 && j==0 && arr[i][j] ==0){
                    dp[i][j]=1;
                }else{
                    int up = 0, left = 0;
                    if(arr[i][j]==1){
                        dp[i][j]=0;
                        continue;
                    }

                    if(i>0){
                        up = dp[i-1][j];
                    }
                    if(j>0){
                        left = dp[i][j-1];
                    }

                    dp[i][j] = up + left;
                }
            }
        }
        return dp[m-1][n-1];
    }
};