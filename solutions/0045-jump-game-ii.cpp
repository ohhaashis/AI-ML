class Solution {
public:
    int jump(vector<int>& nums) {
        int n = nums.size();
        
        if(n<=1) return 0;

        int jumps = 0;
        int curr_end = 0;
        int far_jmp = 0;

        for(int i =0 ; i<n-1 ; i++){
            far_jmp = max(far_jmp,i+nums[i]);

            if(i==curr_end){
                jumps++;
                curr_end = far_jmp;

                if(curr_end>=n-1) break;
            }
        }        return jumps;
    }
};