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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode* node1 = l1;
        ListNode* node2 = l2;
        ListNode* dummy = new ListNode();
        ListNode* res = dummy;

        int carry = 0;
        while(node1 || node2 || carry != 0){
            int v1 = (node1) ? node1->val : 0;
            int v2 = (node2) ? node2->val : 0;
            
            int val = v1+v2+carry;
            carry = val/10;
            val = val%10;
            res->next = new ListNode(val);

            res = res->next;

            if(node1) node1 = node1->next;
            if(node2) node2 = node2->next;
        }
        res = dummy->next;
        delete dummy;
        return res;
    }
};
