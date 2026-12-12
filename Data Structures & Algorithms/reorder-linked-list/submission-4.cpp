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
    void reorderList(ListNode* head) {
        if (head == nullptr || head->next == nullptr) {
            return;
        }

        ListNode* slow = head;
        ListNode* fast = head->next;

        while (fast != nullptr & fast->next != nullptr) {
            slow = slow->next;
            fast = fast->next->next;
        }

        ListNode* prev = nullptr;
        ListNode* curr = slow->next;
        ListNode* next = slow->next->next;

        slow->next = nullptr;

        while (next != nullptr) {
            ListNode* newNext = next->next;

            curr->next = prev;
            next->next = curr;

            prev = curr;
            curr = next;
            next = newNext;
        }

        ListNode* dummy = head;
        while (curr != nullptr) {
            ListNode* tmp = curr->next;

            curr->next = dummy->next;
            dummy->next = curr;

            dummy = dummy->next->next;
            curr = tmp;
        }
    }
};
