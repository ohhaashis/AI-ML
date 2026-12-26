class Solution {
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode* temp1 = l1;
        ListNode* temp2 = l2;
        string str1 = "";
        string str2 = "";

        while(temp1){
            str1.push_back(temp1->val + '0'); 
            temp1 = temp1->next;
        }
        while(temp2){
            str2.push_back(temp2->val + '0');
            temp2 = temp2->next;
        }

        reverse(str1.begin(),str1.end());
        reverse(str2.begin(),str2.end());

        int i = str1.length() - 1;
        int j = str2.length() - 1;
        int carry = 0;
        ListNode* dummyHead = new ListNode(0);
        ListNode* curr = dummyHead;
        while (i >= 0 || j >= 0 || carry > 0) {
            int sum = carry;
            if (i >= 0) {
                sum += str1[i] - '0';
                i--;
            }
            if (j >= 0) {
                sum += str2[j] - '0';
                j--;
            }
            carry = sum / 10;
            curr->next = new ListNode(sum % 10);
            curr = curr->next;
        }
        return dummyHead->next;
    }
};