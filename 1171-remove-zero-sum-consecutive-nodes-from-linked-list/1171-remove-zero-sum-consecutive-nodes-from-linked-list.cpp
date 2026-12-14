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
    ListNode* removeZeroSumSublists(ListNode* head) {
        ListNode* dummy = new ListNode(0);
        dummy->next = head;

        unordered_map<int, ListNode*> mp;

        int sum = 0;
        ListNode* curr = dummy;

        // First pass: Store last occurrence of each prefix sum
        while(curr != nullptr) {
            sum += curr->val;
            mp[sum] = curr;
            curr = curr->next;
        }

        // Second pass: Remove zero-sum sequences
        sum = 0;
        curr = dummy;

        while(curr != nullptr) {
            sum += curr->val;

            curr->next = mp[sum]->next;

            curr = curr->next;
        }

        return dummy->next;
    }
};
