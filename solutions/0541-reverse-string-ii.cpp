class Solution {
public:
    string reverseStr(string s, int k) {
        int n = s.length();
        // Iterate through the string in steps of 2*k
        for (int i = 0; i < n; i += 2 * k) {
            // Reverse the first k characters in the current 2k chunk.
            // The std::min function handles the edge cases where fewer than k 
            // or fewer than 2k characters remain at the end of the string.
            reverse(s.begin() + i, s.begin() + min(i + k, n));
        }
        return s;
    }
};