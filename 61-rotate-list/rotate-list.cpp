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
    ListNode* lastNode(ListNode* head, int n){
        int cnt = 1;
        ListNode* temp = head;
        while(cnt!=n){
            cnt++;
            temp = temp->next;
        }
        return temp;
    }
    ListNode* rotateRight(ListNode* head, int k) {
        if(head == nullptr || head->next == nullptr){
            return head;
        }
       int len = 1;
       ListNode* tail = head;
       while(tail->next!=nullptr){
        len++;
        tail = tail->next;
       }
       if(k%len==0) return head;
       tail->next = head;
       ListNode* newLastNode = lastNode(head, len-k%len);
       head = newLastNode->next;
       newLastNode->next = nullptr;
       return head;
    }
};