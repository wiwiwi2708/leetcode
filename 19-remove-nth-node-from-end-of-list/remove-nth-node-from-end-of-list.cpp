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
        if (head == nullptr)
            return head;
        if (head->next == nullptr) {
            delete head;
            return nullptr;
        }
        ListNode* node = head;
        head = head->next;
        delete node;
        return head;
    }
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        int len = 0;
        ListNode* temp_h = head;
        while (temp_h != nullptr) {
            temp_h = temp_h->next;
            len++;
        }

        if (len == n) {
            return delete_head(head);
        }
        temp_h = head;
        n = len - n;
        int cnt = 0;

        while (temp_h != nullptr) {
            if (cnt == n-1) {
                if (temp_h == nullptr)
                    return head;
                if (temp_h->next == nullptr)
                    return head;
                ListNode* node = temp_h->next;
                temp_h->next = temp_h->next->next;
                delete node;
                return head;
            }

            cnt++;
            temp_h = temp_h->next;
        }

        if (temp_h == nullptr)
            return head;
        if (temp_h->next == nullptr)
            return head;

        ListNode* node = temp_h->next;
        temp_h->next = temp_h->next->next;
        delete node;

        return head;
    }
};