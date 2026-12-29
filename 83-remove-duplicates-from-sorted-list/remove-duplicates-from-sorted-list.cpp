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
    ListNode* deleteDuplicates(ListNode* head) {
        ListNode* dummy = new ListNode(INT_MAX);
        ListNode* temp = dummy;

        ListNode* h = head;

        while (h != nullptr) {
            if (h->val != temp->val) {
                temp->next = new ListNode(h->val);
                temp = temp->next;
            }
            h = h->next;
        }

        return dummy -> next;
    }
};