class Solution {
public:
    int largestAltitude(vector<int>& gain) {
        int n = gain.size() ;
        int mx = 0;
        int h = 0;
        for(int val : gain){
            h += val ;
            mx = max(mx,h);
        }
        return mx;
    }
};