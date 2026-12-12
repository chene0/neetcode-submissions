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

struct Comp {
    bool operator()(ListNode* left, ListNode* right) {
        return left->val > right->val;
    }
};

class Solution {
public:
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        ListNode* head = new ListNode();

        priority_queue<
            ListNode*,
            vector<ListNode*>,
            Comp
        > pq;

        for (ListNode* node : lists) {
            if (node != nullptr) {
                pq.push(node);
            }
        }

        ListNode* dummy = head;
        while (!pq.empty()) {
            ListNode* next = pq.top();
            pq.pop();
            if (next == nullptr) {
                continue;
            }

            if (next->next != nullptr) {
                pq.push(next->next);
            }

            dummy->next = next;

            dummy = dummy->next;
        }

        return head->next;
    }
};
