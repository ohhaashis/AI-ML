/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    int pairSum(ListNode* head) {

        int n=0;
        ListNode* temp = head;

        vector<int>arr;
        while(temp){
            arr.push_back(temp->val);
            temp = temp->next;
            n++;
        }
        int ans = INT_MIN;
        for(int i = 0 ; i<n ;i++){
            ans = max(ans,arr[i]+arr[n-1-i]);
        }
        return ans;
    }
};