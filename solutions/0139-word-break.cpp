class Solution {
public:
        unordered_map<string,char>dp;
    bool wordBreak(string s, vector<string>& arr) {


        if (s.empty()) {
            return true;
        }
        if(dp.count(s)){
            return dp[s];
        }
        for (string str : arr) {
            if (s.find(str) == 0) {
                string rem = s.substr(str.length());
                if (wordBreak(rem, arr)) {
                    return dp[s] = true; 
                }
            }
        }
        return dp[s]=false;
    }
};