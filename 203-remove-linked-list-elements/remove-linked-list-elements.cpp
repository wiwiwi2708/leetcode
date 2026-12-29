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
    ListNode* delete_head(ListNode* head) {
        if (head->next == nullptr) {
            delete head;
            return nullptr;
        }
        ListNode* temp = head;
        head = head->next;
        delete temp;
        return head;
    }
    ListNode* removeElements(ListNode* head, int d) {
        if (head == nullptr)
            return head;

       

        while (head->val == d) {
            head = delete_head(head);
            if (head == nullptr)
                return head;
        }

         ListNode* temp = head;
        while (temp != nullptr) {
            if (temp -> next != nullptr && temp->next->val == d) {
                ListNode* node = temp->next;
                temp->next = temp->next->next;
                delete node;
                continue;
            }
            temp = temp->next;
        }
        return head;
    }
};