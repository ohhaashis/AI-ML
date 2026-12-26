class Solution {
public:
    int minMoves(vector<int>& nums, int limit) {
        int n = nums.size() ;
        vector<int>arr(2*limit + 2,0);
        for(int i = 0 ; i<n/2 ; i++){
            int a = nums[i];
            int b = nums[n-1-i];

            int val_min = min(a,b);
            int val_max = max(a,b);

            arr[2] +=2 ;
            arr[2*limit +1 ] -= 2;

            arr[val_min+1] -=1;
            arr[val_max + limit + 1] +=1 ;

            arr[a+b] -=1 ;
            arr[a+b+1] +=1;
        }
        int min_moves = n;
        int curr_moves = 0;
        for(int s =2 ; s<=2*limit ; s++){
            curr_moves += arr[s];
            min_moves = min(min_moves,curr_moves);
        }
        return min_moves;
    }
};