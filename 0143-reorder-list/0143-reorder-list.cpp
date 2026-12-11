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
    void reorderList(ListNode* head) {

        if(head == nullptr || head->next == nullptr)
            return;

        // Count nodes
        int c = 0;
        ListNode* cu = head;

        while(cu != nullptr) {
            c++;
            cu = cu->next;
        }

        int k = (c - 1) / 2;

        ListNode* curr = head;

        while(k > 0) {

            ListNode* prevLast = nullptr;
            ListNode* last = head;

            // Find last node
            while(last->next != nullptr) {
                prevLast = last;
                last = last->next;
            }

            // Remove last node
            prevLast->next = nullptr;

            // Insert last node after curr
            last->next = curr->next;
            curr->next = last;

            // Move curr to the next original node
            curr = last->next;

            k--;
        }

        return;
    }
};
