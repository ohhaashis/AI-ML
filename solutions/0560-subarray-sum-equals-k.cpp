class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int n = nums.size();

        unordered_map<int,int>mp;
        mp[0]=1;
        int preSum = 0 , cnt = 0;
        for(int val : nums){
            preSum += val ;
            int remove = preSum - k;
            cnt += mp[remove];
            mp[preSum] += 1;
        } return cnt;
    }
};