class Solution {
public:
    int search(vector<int>& nums, int tar) {
        int n = nums.size();
        int l = 0;
        int h = n-1;
        
        int idx = -1;
        while(l<=h){
            int mi =l+ (h-l)/2;
            if(nums[mi]== tar) return mi;
            else if(nums[mi] < tar) l = mi + 1;
            else if(nums[mi] > tar) h = mi - 1;
        }
        return -1;
    }
};