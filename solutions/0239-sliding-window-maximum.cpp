class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        // method - 1
        int n = nums.size();
        vector<int> ans;
        // for (int i = 0; i <= n - k; i++) {
        //     int mx = nums[i];
        //     for (int j = i; j < i + k; j++) {
        //         mx = max(mx, nums[j]);
        //     }
        //     ans.push_back(mx);
        // }
        // return ans;

        // method - 2

        // using a stack

        int nge[n];
        stack<int>st;
        nge[n-1] = n;
        st.push(n-1);
        for(int i = n-2 ; i>=0 ; i--){
            while(st.size()>0 && nums[st.top()]<=nums[i]){
                st.pop();
            }
            if(st.size()==0){
                nge[i]=n;
            }else{
                nge[i]=st.top();
            }
            st.push(i);
        }
        for(int i = 0 ; i<n-k+1 ; i++){
            int mx = nums[i];
            int j = i;
            while(j<i+k){
                mx = nums[j];
                j = nge[j];

            }
            ans.push_back(mx);
        }
        return ans;
    }
};