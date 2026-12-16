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
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        if(lists.empty()) return NULL;

        priority_queue<ListNode*, vector<ListNode*>, 
            decltype([](ListNode* a, ListNode* b) {
            return a->val > b->val;
        })> pq;
        for(int i=0; i<lists.size(); i++){
            if(lists[i] != NULL) pq.push(lists[i]);
        }

        ListNode* st = new ListNode();
        ListNode* curr = st;
        while(!pq.empty()){
            ListNode* node = pq.top();
            pq.pop();
            curr->next = node;
            curr = curr->next;

            node = node->next;
            if(node){
                pq.push(node);
            }
        }

        return st->next;
    }
};
