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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode* temp = head;
        int length = 0;
        while(temp!=nullptr){
            length++;
            temp = temp->next;
        }
        if(length == 1){
            delete head;
            return nullptr;
        }
        if(length == n){
            ListNode* del = head;
            head = head->next;
            del->next = nullptr;
            delete del;
            return head;
        }
        int cnt = 0;
        ListNode* current = head;
        while(current!=nullptr){
            cnt++;
            if(cnt == length-n){
                ListNode* del = current->next;
                current->next = del->next;
                del->next = nullptr;
                delete del;
                break;
            }
            current = current->next;
        }
        return head;        
    }
};