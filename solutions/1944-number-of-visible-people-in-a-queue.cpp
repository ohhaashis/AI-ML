class Solution {
public:
    vector<int> canSeePersonsCount(vector<int>& arr) {
        int n = arr.size() ;

        // method - 1 , T.C => O(n^2) , S.C => O(n)

        // vector<int>ans;
        
        // for(long long i = 0 ; i<n-1 ; i++){
        //      int cnt = 0;
        //      int mx = 0;
        //     for(int j = i+1 ; j<n ; j++){
        //         if(heights[j]>mx){
        //             cnt++;
        //         }
        //         if(heights[i]<heights[j]){
        //             break;
        //         }

        //         mx = max(mx,heights[j]);
                
        //     }
        //     ans.push_back(cnt);
        // }
        // ans.push_back(0);
        // return ans;

        // method - 2

        vector<int>ans(n,0);
        stack<int>st;
        st.push(arr[n-1]);
        ans[n-1]=0;
        for(int i = n-2 ; i>=0 ; i--){
            int cnt = 0;

            //pop with count;
            while(st.size()>0 && arr[i]>st.top()){
                st.pop();
                cnt++;
            }
            if(st.size()!=0){
                cnt++;
            }
            ans[i]=cnt; 
            // push
            st.push(arr[i]);
        }
        return ans;
    }
};