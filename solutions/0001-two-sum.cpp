class Solution {
public:
    vector<int> twoSum(vector<int>& arr, int target) {
        int n = arr.size();
        unordered_map<int,int>m;
        vector<int>ans;
        for(int i = 0; i<n ; i++){
            int fst = arr[i];
            int sec = target - fst;

            if(m.find(sec) != m.end()){
                ans.push_back(i);
                ans.push_back(m[sec]);

                break;
            }m[fst]=i;
        }return ans;
    }
};