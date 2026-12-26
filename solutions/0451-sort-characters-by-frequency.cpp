class Solution {
public:
    string frequencySort(string s) {
        unordered_map<char, int> freq;
        for(char ch : s) {
            freq[ch]++;
        }
        vector<pair<int, char>> freq_vec;
        for(auto& pair : freq) {
            freq_vec.push_back({pair.second, pair.first});
        }
        sort(freq_vec.rbegin(), freq_vec.rend());
        string ans = "";
        for(auto& p : freq_vec) {
            int count = p.first;
            char ch = p.second;
            ans.append(count, ch); 
        }
        
        return ans;
    }
};