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
    ListNode* reverseK(ListNode* head, int k) {
        ListNode* prev = nullptr;
        ListNode* curr = head;
        ListNode* next = head->next;

        for (int i = 0; i < k-1; ++i) {
            if (next == nullptr) {
                break;
            }

            ListNode* newNext = next->next;

            curr->next = prev;
            next->next = curr;

            prev = curr;
            curr = next;
            next = newNext;
        }

        return curr;
    }

    ListNode* reverseKGroup(ListNode* head, int k) {
        ListNode* res = new ListNode(0, head);

        ListNode* fast = res;
        ListNode* slow = res;

        while (fast != nullptr && fast->next != nullptr) {
            for (int i = 0; i < k; ++i) {
                if (fast == nullptr || fast->next == nullptr) {
                    return res->next;
                }
                fast = fast->next;
            }

            ListNode* nextGroupHead = fast->next;

            ListNode* newTail = slow->next;
            ListNode* newHead = reverseK(newTail, k);

            newTail->next = nextGroupHead;
            slow->next = newHead;

            slow = newTail;
            fast = newTail;
        }

        return res->next;
    }
};
