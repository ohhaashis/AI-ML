// class Solution {
// public:
//     int maxProfit(vector<int>& nums) {
//         int n = nums.size();

//         // if sorted 
//         bool ifSorted = true;
//         for(int i = 0 ; i<n-1 ; i++){
//             if(nums[i]>nums[i+1]){
//                 ifSorted = false;
//                 break;
//             }
//         }

//         if(ifSorted) return nums[n-1]-nums[0];

//         // if descending order

//         bool ifDesc = true;

//         for(int i = n-2 ; i>=0 ; i--){
//             if(nums[i]>nums[i+1]){
//                 ifDesc = false;
//                 break;
//             }
//         }

//         if(ifDesc) return 0;

//         vector<int>profits;
        
//         for(int i = 0 ; i<n-1 ; i++){
//             if(nums[i]<nums[i+1]){
//                 int profit = nums[i+1] - nums[i];

//                 profits.push_back(profit);
//             }
//         }

//         sort(profits.rbegin(),profits.rend());

//         if (profits.size() == 0) {
//         return 0;
//         } else if (profits.size() == 1) {
//         return profits[0];
//         } else {
//         return profits[0] + profits[1];
//         }
//     }
// };

class Solution {
public:
    int maxProfit(vector<int>& prices) {
        if (prices.empty()) return 0;

        int buy1 = INT_MAX;
        int sell1 = 0;
        int buy2 = INT_MAX;
        int sell2 = 0;

        for (int i = 0; i < prices.size(); i++) {
            buy1 = min(buy1, prices[i]);
            sell1 = max(sell1, prices[i] - buy1);

            buy2 = min(buy2, prices[i] - sell1);
            sell2 = max(sell2, prices[i] - buy2);
        }

        return sell2;
    }
};