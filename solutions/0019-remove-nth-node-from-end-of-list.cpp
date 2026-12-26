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
    ListNode* removeNthFromEnd(ListNode* head, int n) {

        if(!head->next) return head->next;

        // ListNode *left = head , *right = head;
        // int i = 0;
        // while(right && i <= n){
        //     i++;
        //     right=right->next;
        // }
        // while(right){
        //     left = left->next;
        //     right = right->next;
        // }

        // if(i<=n){
        //     head=head->next;
        // }else{
        //     left->next = left->next->next;
        // }

        // return head;


    //    for(int i = 1 ; i<= m-1 ; i++){
    //     temp = temp->next;
    //    }
    //    temp->next= temp->next->next;
    //    return head;
    
     int l = 0;
    ListNode* temp = head;
    while(temp != NULL ){
            l++;
            temp = temp->next;
    }
    if(l==n) return head->next;
    int m = l - n;
    temp = head;
    int i = 0;

    while(temp!=NULL && temp->next!=NULL){
        i++;
        if(i==m){
            temp->next = temp->next->next;
            break;
        }
        temp = temp->next;
    }
    return head;


    }
};