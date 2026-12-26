class Solution {
public:
    int maxNumberOfFamilies(int n, vector<vector<int>>& arr) {
        sort(arr.begin(), arr.end());
        
        int ans = 0;
        int unique_rows = 0;
        
        int i = 0;
        int size = arr.size();
        while (i < size) {
            int current_row = arr[i][0];
            unique_rows++;
            bool left = true;   // block: 2, 3, 4, 5
            bool right = true;  // block: 6, 7, 8, 9
            bool middle = true; // block: 4, 5, 6, 7
            while (i < size && arr[i][0] == current_row) {
                int seat = arr[i][1];
                
                if (seat >= 2 && seat <= 5) left = false;
                if (seat >= 6 && seat <= 9) right = false;
                if (seat >= 4 && seat <= 7) middle = false;
                
                i++;
            }
            if (left && right) {
                ans += 2;
            } else if (left || right || middle) {
                ans += 1;
            }
        }
        ans += (n - unique_rows) * 2;  
        return ans;
    }
};