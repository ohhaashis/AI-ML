class Solution {
public:
    int countNegatives(vector<vector<int>>& grid) {
        int ans = 0;
        for(const auto& row : grid ){
            for(const auto& val : row){
                if(val <0){
                    ans++;
                }
            }
        }return ans;
    }
};