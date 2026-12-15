
class Solution {
public:
    ListNode* reverseKGroup(ListNode* head, int k) {
        if(!head || k == 1) return head;

        ListNode* node = head;
        int n = 1;

        while(n < k && node->next) {
            node = node->next;
            n++;
        }

        if(n < k) return head;

        ListNode* connect = node->next;
        node->next = NULL;

        node = head;
        ListNode* prev = NULL;

        while(node) {
            ListNode* nxt = node->next;
            node->next = prev;
            prev = node;
            node = nxt;
        }

        head->next = reverseKGroup(connect, k);

        return prev;
    }
};
