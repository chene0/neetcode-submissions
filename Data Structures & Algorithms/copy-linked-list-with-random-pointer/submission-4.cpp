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
        unordered_map<Node*, Node*> oldToNew;

        Node* dummy = head;

        while (dummy != nullptr) {
            oldToNew[dummy] = new Node(dummy->val);
            dummy = dummy->next;
        }

        dummy = head;
        while (dummy != nullptr) {
            Node* newCurr = oldToNew[dummy];
            Node* newNext = oldToNew[dummy->next];
            Node* newRandom = oldToNew[dummy->random];

            newCurr->next = newNext;
            newCurr->random = newRandom;

            dummy = dummy->next;
        }

        return oldToNew[head];
    }
};
