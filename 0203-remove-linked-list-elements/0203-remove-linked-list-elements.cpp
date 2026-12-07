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
    ListNode* removeElements(ListNode* head, int val) {
        if(head == NULL) return NULL;

        ListNode* prev = head;

        while(prev != NULL && prev->val == val) {
            ListNode* temp = prev;
            prev = prev->next;
            head = head->next;
            delete temp;
        }

        if(head == NULL) return NULL;

        ListNode* curr = head->next;

        while(curr != NULL) {
            if(curr->val == val) {
                ListNode* temp = curr;
                prev->next = curr->next;
                curr = curr->next;
                delete temp;
            }
            else {
                curr = curr->next;
                prev = prev->next;
            }
        }

        return head;
    }
};
