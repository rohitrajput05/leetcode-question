/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
//  A linked list can contain duplicate values, but that doesn't mean those nodes are the same node.
class Solution {
public:
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
        ListNode* a = headA;
        ListNode* b = headB;
        while(a!=b){
            a = (a == nullptr) ? headB  : a->next;
            b = (b == nullptr) ? headA : b->next;
        }
        return a;
    }
};