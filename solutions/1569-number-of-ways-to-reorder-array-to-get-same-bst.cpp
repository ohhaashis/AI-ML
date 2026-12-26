class Solution {

    const int mod = 1e9+7;
    const int mx = 1005;
    vector<int>fact;

    int binpow(long long a , int b){
        long long res = 1;

        while(b>0){
            if(b&1){
                res = res*a%mod;
            }

            a = a*a%mod;
            b>>=1;

        } return res;
    };

    int nCr(int n , int r){
        return 1LL*fact[n]*binpow(fact[n-r],mod-2)%mod*binpow(fact[r],mod-2)%mod;
    }
public:

    Solution(){
        fact.resize(mx);

        fact[0]=1;
        for(int i = 1; i<mx ; i++){
            fact[i] = 1LL*fact[i-1]*i%mod;
        }
    }

    int solve(const vector<int>&nums){
        if(nums.size()<3) return 1;

        int root = nums[0];
        vector<int>smaller,larger;
        for(auto u:nums){
            if(u<root) smaller.push_back(u);
            else if(u>root) larger.push_back(u);
        }

        int s = smaller.size() , k = larger.size();

        return 1LL*nCr(s+k,k)*solve(smaller)%mod*solve(larger)%mod;
    }
    int numOfWays(vector<int>& nums) {
        return (solve(nums)-1+mod)%mod;
    }
};