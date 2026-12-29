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
    ListNode* modifiedList(vector<int>& nums, ListNode* head) {
        set<int> s(nums.begin(), nums.end());
        ListNode* dummy = new ListNode();
        ListNode* temp = dummy;

        while (head != nullptr) {
            if (!s.count(head->val)) {
                temp->next = new ListNode(head->val);
                temp = temp->next;
            }
            
            head = head->next;
        }

        return dummy->next;
    }
};