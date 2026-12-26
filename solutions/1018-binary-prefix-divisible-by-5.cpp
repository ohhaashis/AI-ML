class Solution {
public:
    vector<bool> prefixesDivBy5(vector<int>& nums) {
        vector<bool> ans;
        int current_val = 0;
        
        for (int bit : nums) {
            // Shift left by 1 (multiply by 2), add the new bit, and keep modulo 5
            current_val = (current_val * 2 + bit) % 5;
            
            // If the remainder is 0, it is divisible by 5
            ans.push_back(current_val == 0);
        }
        
        return ans;
    }
};
