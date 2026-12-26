class Solution {
public:
    int maxIceCream(vector<int>& costs, int coins) {
        int n = costs.size();
        sort(costs.begin(),costs.end());
        int ans = 0;
        int paisa = coins;
        for(int val : costs){
            if(val<=paisa){
                paisa -= val ;
                ans++;
            }
        }
        return ans;
    }
};