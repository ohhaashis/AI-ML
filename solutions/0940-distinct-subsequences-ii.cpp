class Solution {
public:
    int distinctSubseqII(string s) {
        const int MOD = 1e9 + 7;
        vector<long long>last(26,0);
        long long dp = 1;

        for(char ch : s){
            long long idx = ch - 'a';
            long long ndp = (2*dp-last[idx] +MOD)%MOD ;

            last[idx] = dp;
            dp = ndp;
        }
        return (dp-1+MOD)%MOD;
    }
};