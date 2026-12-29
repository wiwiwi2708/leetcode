class Solution {
public:
    ListNode* mergeNodes(ListNode* head) {
        ListNode* dummy = new ListNode();
        ListNode* curr = dummy;
        ListNode* temp = head->next;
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

        return dummy->next;
    }
};
