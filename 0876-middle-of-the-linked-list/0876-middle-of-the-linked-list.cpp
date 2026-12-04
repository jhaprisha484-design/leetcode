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
    ListNode* middleNode(ListNode* head) {
        ListNode* curr = head;
        int c = 0;

        // Calculate length
        while (curr != nullptr) {
            c++;
            curr = curr->next;
        }

        // Calculate middle position
        int p = (c / 2) + 1;

        // Reset pointer
        curr = head;

        // Reach middle node
        int i = 1;
        while (i < p) {
            curr = curr->next;
            i++;
        }

        // Return middle node till end
        return curr;
        
    }
};