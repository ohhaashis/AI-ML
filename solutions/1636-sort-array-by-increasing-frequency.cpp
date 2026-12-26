class Solution {
public:
    vector<int> frequencySort(vector<int>& nums) {
        unordered_map<int,int>mp;
        for(int val : nums){
            mp[val]++;
        }

        // heap pair is <fre,ele> 
        priority_queue< pair<int,int> , vector< pair<int,int> > , greater< pair<int,int> >> pq;

        for(auto x : mp){
            int ele = x.first;
            int freq = x.second;

            pq.push({freq,-ele});
        }
        vector<int> ans;

        while(pq.size()>0){
            auto topElement = pq.top();
            pq.pop();
            int freq = topElement.first;
            int val = -topElement.second;
            for(int i = 1; i <= freq; i++){
                ans.push_back(val);
            }
        }
        return ans;
    }
};