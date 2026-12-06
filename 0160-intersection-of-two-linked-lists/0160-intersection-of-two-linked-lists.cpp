/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
        ListNode*first= headA ;
        ListNode*second= headB ;

        while(first!=nullptr){
            second = headB;
            while(second!=nullptr){
                if(first==second){
                    return first;
                }
                else{
                    second=second->next;
                }
            }
            first=first->next;
        }
        return NULL;
        
    }
};