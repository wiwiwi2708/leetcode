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
        ListNode* dummy = new ListNode();
        ListNode* temp = dummy;
        int car = 0;
        while (l1 != nullptr && l2 != nullptr) {
            int s = l1->val + l2->val + car;
            car = 0;
            if (s >= 10) {
                car = s / 10;
                s = s % 10;
            }
            temp->next = new ListNode(s);
            temp = temp->next;
            l1 = l1->next;
            l2 = l2-> next;
        }
        while (l1 != nullptr) {
            int s = l1->val + car;
            car = 0;
            if (s >= 10) {
                car = s / 10;
                s = s % 10;
            }
            temp->next = new ListNode(s);
            temp = temp->next;
            l1 = l1->next;
        }

        while (l2 != nullptr) {
            int s = l2->val + car;
            car = 0;
            if (s >= 10) {
                car = s / 10;
                s = s % 10;
            }
            temp->next = new ListNode(s);
            temp = temp->next;
             l2 = l2-> next;
        }
        if(car){
            temp->next = new ListNode(car);
        }
        return dummy->next;
    }
};