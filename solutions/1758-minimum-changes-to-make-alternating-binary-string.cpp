class Solution {
public:
    int minOperations(string s) {
        int n = s.length();
        int j = 0 , k = 0;
        for(int i = 0; i<n ; i++, k^=1){
            if(s[i]-'0'==k){
                j++;
            }
        }return min(j,n-j);
    }
};