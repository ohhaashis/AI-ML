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
    
    ListNode* mergeList(ListNode* a , ListNode* b){
        if(a==NULL) return b;
        if(b==NULL) return a;
        
        if(a->val<=b->val){
            a->next = mergeList(a->next,b);
            return a;
        }else{
            b->next = mergeList(a,b->next);
            return b;
        }
    }

    ListNode* sortList(ListNode* head) {
        if (head == nullptr || head->next == nullptr) {
        return head;
    }
    
        ListNode* slow = head;
        ListNode* fast = head;

        while(fast->next!= NULL && fast->next->next != NULL){
            slow = slow->next;
            fast = fast->next->next;
        }

        ListNode* a = head;
        ListNode* b = slow->next;
        slow->next = NULL;
        a = sortList(a);
        b = sortList(b);
        ListNode* c = mergeList(a,b);
        return c;

    }
};