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
    vector<int> nodesBetweenCriticalPoints(ListNode* head) {
        vector<int> lst;
        ListNode* temp = head;
        while(temp){
            lst.push_back(temp->val);
            temp = temp->next;
        }
        
        vector<int> ans;
        int n = lst.size();
        
        for(int i = 1; i < n - 1; i++){
            if((lst[i-1] > lst[i] && lst[i] < lst[i+1]) || (lst[i-1] < lst[i] && lst[i] > lst[i+1]) ){
                ans.push_back(i); 
            }
        }
        if(ans.size() < 2){
            return {-1,-1};
        }

        int mx = ans.back() - ans.front();
        int mn = INT_MAX;

        for(int i = 1; i < ans.size(); i++) {
            mn = min(mn, ans[i] - ans[i-1]);
        }
        
        return {mn, mx};
    }
};