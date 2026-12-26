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
    ListNode* swapPairs(ListNode* head) {
        // Base case: If list is empty or has only one node, no swap possible
        if (head == nullptr || head->next == nullptr) {
            return head;
        }

        // Nodes to be swapped
        ListNode* firstNode = head;
        ListNode* secondNode = head->next;

        // Swapping logic:
        // 1. The first node should now point to the result of the next pair swap
        firstNode->next = swapPairs(secondNode->next);
        
        // 2. The second node now points to the first node
        secondNode->next = firstNode;

        // Now the secondNode is the new head of this pair
        return secondNode;
    }
};