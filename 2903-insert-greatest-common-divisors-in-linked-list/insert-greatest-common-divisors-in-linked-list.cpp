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
    ListNode* insertGreatestCommonDivisors(ListNode* head) {
        ListNode* temp = head;

        while (temp->next != nullptr) {
            ListNode* n1 = temp;
            ListNode* n2 = temp->next;
            int g = gcd(n1->val, n2->val);
            ListNode* nn = new ListNode(g, n2);
            n1->next = nn;
            temp = temp->next->next;
        }

        return head;
    }
};