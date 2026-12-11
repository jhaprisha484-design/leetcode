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
    ListNode* rotateRight(ListNode* head, int k) {
        if(head == nullptr || head->next == nullptr)
            return head;

        // Count the nodes
        int n = 0;
        ListNode* p = head;

        while(p != nullptr) {
            n++;
            p = p->next;
        }

        // Optimize k
        k = k % n;

        while(k > 0) {

            ListNode* curr = head;

            // Find second-last node
            while(curr->next->next != nullptr) {
                curr = curr->next;
            }

            ListNode* temp = curr->next;

            // Move last node to front
            curr->next = nullptr;
            temp->next = head;
            head = temp;

            k--;
        }

        return head;
    }
};