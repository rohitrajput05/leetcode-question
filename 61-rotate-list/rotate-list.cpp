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
        if(head == nullptr || head->next == nullptr){
            return head;
        }
        int n = 0;  //length of ll
        ListNode* temp = head;
        while(temp!=nullptr){
            temp = temp->next;
            n++;
        }
        ListNode* current = head;
        ListNode* prev = nullptr;
        while(k%n!=0){
            while(current->next!=nullptr){
                prev = current;
                current = current->next;
            }
            current->next = head;
            prev->next = nullptr;
            head = current;
            prev = nullptr;
            k--;
        }
        return head;
    }
};