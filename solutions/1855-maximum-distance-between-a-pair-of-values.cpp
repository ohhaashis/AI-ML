class Solution {
public:

typedef long long ll;
    int maxDistance(vector<int>& nums1, vector<int>& nums2) {
        ll i=0,j=0;

        ll ans = 0;
        while(i<nums1.size() && j<nums2.size()){
            if(nums1[i]>nums2[j]){
                i+=1;
            }else{
                ans = max(ans,j-i);
                j+=1;
            }
        }
        return ans;
    }
};