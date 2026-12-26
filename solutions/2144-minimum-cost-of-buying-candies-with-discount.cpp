class Solution {
public:
    int minimumCost(vector<int>& cost) {
        int n = cost.size();
        sort(cost.begin(),cost.end());
        reverse(cost.begin(),cost.end());
        int ans = 0;
        int steps = 0;
        for(int val : cost){
            steps++;
            if(steps>2){
                steps = 0;
                continue;
            }
            ans+=val ;
        }return ans;
    }
};