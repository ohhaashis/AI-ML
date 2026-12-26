class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int>mp;
        for(int val : nums){
            mp[val]++;
        }

        // heap pair is <fre,ele> 
        priority_queue< pair<int,int> , vector< pair<int,int> > , greater< pair<int,int> >> pq;

        for(auto x : mp){
            int ele = x.first;
            int freq = x.second;

            pq.push({freq,ele});

            if(pq.size()>k){
                pq.pop();
            }
        }
        vector<int> ans;
        while(pq.size()>0){
            int ele = pq.top().second;
            ans.push_back(ele);
            pq.pop();
        }
        return ans;
    }
};