class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char, int> mp;
        int max_cnt = 0;
        int left = 0; 
        
        for (int right = 0; right < s.size(); right++) {
            char ch = s[right];
            mp[ch]++; 
            while (mp[ch] > 1) {
                mp[s[left]]--; 
                left++;     
            }
            int current_cnt = right - left + 1;
            max_cnt = max(max_cnt, current_cnt);
        }
        return max_cnt;
    }
};