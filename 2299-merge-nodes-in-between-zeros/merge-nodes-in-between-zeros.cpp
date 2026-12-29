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
    ListNode* mergeNodes(ListNode* head) {
        ListNode* h1 = new ListNode();
        ListNode* curr = h1;
        ListNode* temp = head;
        int s = 0;
        while (temp != nullptr) {
            if (temp->val == 0) {
                curr->next = new ListNode(s);
                curr = curr->next;
                s = 0;
            } else {
                s += temp->val;
            }
            temp = temp->next;
        }
        h1 = h1->next;
        h1 = h1->next;
        return h1;
    }
};