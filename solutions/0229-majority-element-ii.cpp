class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int t = nums.size()/3 ;
        vector<int>ans;
        map<int,int>mp;
        for(int val : nums){
            mp[val]++;
        }
        for(int ele : nums){
            if(mp[ele]>t){
                ans.push_back(ele);
            }
        }
        sort(ans.begin(),ans.end());
        ans.erase(unique(ans.begin(),ans.end()),ans.end());
        return ans;
    }
};