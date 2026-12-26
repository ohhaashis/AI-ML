class Solution {
public:
    int minimumDeletions(vector<int>& nums) {
        int n = nums.size() ;
        int mx = INT_MIN;
        int mn = INT_MAX;

        for(int ele : nums){
            mx = max(mx,ele);
            mn = min(mn,ele);
        }
        int frntmn = 0, frntmx = 0;
        for(int ele : nums){
            frntmx++;            
            if(ele == mx) break; 
        }
        for(int ele : nums){
            frntmn++;
            if(ele == mn) break;
        }
        int backmn = 0, backmx = 0;
        for(int i = n - 1; i >= 0; i--){
            backmn++;            
            if(nums[i] == mn) break; 
        }
        for(int i = n - 1; i >= 0; i--){
            backmx++;
            if(nums[i] == mx) break;
        }

        int ans = 0;
        if (frntmn <= n/2 && frntmx <= n/2) {
            ans = max(frntmn, frntmx);
        } 
        else if (frntmn > n/2 && frntmx > n/2) {
            ans = max(backmn, backmx);
        } 
        else {
            ans = min(frntmn, backmn) + min(frntmx, backmx);
        }
        ans = min({ans, max(frntmn, frntmx), max(backmn, backmx)});
        
        return ans;
    }
};