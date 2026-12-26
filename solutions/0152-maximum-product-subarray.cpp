class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n = nums.size();

        if(n == 0) return 0;
        if(n == 1) return nums[0];
        vector<int> dp(n, 0);
        dp[0] = nums[0];
        int p = 1;
        for(int i = 0; i < n; i++){
            p = p * nums[i];
            if (i == 0) dp[i] = p;
            else dp[i] = max(dp[i-1], p);
            if(p == 0) p = 1;
        }
        p = 1;
        for(int i = n - 1; i >= 0; i--){
            p = p * nums[i];
            if (i == n - 1) dp[i] = max(dp[i], p);
            else dp[i] = max({dp[i], dp[i+1], p});
            if(p == 0) p = 1;
        }
        return dp[0];
    }
};