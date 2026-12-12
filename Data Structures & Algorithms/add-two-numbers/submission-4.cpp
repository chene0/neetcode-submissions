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
        int carry = 0;

        ListNode* head = new ListNode();
        ListNode* dummy = head;

        while (l1 != nullptr || l2 != nullptr) {
            int a = (l1 == nullptr) ? 0 : l1->val;
            int b = (l2 == nullptr) ? 0 : l2->val;

            int sum = a + b + carry;

            dummy->next = new ListNode(sum % 10);
            carry = sum / 10;

            dummy = dummy->next;
            if (l1 != nullptr) {
                l1 = l1->next;
            }
            if (l2 != nullptr) {
                l2 = l2->next;
            }
        }

        if (carry > 0) {
            dummy->next = new ListNode(carry);
        }

        return head->next;
    }
};
