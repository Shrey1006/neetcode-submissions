/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    Node* copyRandomList(Node* head) {
        if(!head) return NULL;

        unordered_map<Node*, Node*> mp;

        Node* l1 = head;
        while(l1){
            mp[l1] = new Node(l1->val);
            l1 = l1->next;
        }
        l1 = head;

        while(l1){
            mp[l1]->next = mp[l1->next];
            mp[l1]->random = mp[l1->random];
            l1 = l1->next;
        }

        return mp[head];
    }
};
