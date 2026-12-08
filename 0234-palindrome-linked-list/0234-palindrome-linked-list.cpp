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

    ListNode* reverseList(ListNode* head) {
        ListNode* prev = NULL;
        ListNode* curr = head;

        while (curr != NULL) {
            ListNode* forward = curr->next;

            curr->next = prev;

            prev = curr;
            curr = forward;
        }

        return prev;
    }

    bool isPalindrome(ListNode* head) {

        if (head == NULL || head->next == NULL)
            return true;

        // STEP 1: Create a copy
        ListNode* copy = new ListNode(head->val);
        ListNode* temp = copy;

        ListNode* curr = head->next;

        while (curr != NULL) {
            temp->next = new ListNode(curr->val);

            temp = temp->next;
            curr = curr->next;
        }

        // STEP 2: Reverse original list
        ListNode* rev = reverseList(head);

        // STEP 3: Compare both lists
        while (copy != NULL && rev != NULL) {

            if (copy->val != rev->val)
                return false;

            copy = copy->next;
            rev = rev->next;
        }

        return true;
    }
};
