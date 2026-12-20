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
        ListNode* check =head;
        ListNode* prev = head;
        if(head==NULL){
            return nullptr;
        }
        while(head->val==val && head->next!=NULL){
            ListNode* jj =head;
            head=head->next;
            delete jj;
        }
        if(head->next==NULL){
            if(head->val == val){
                return nullptr;
            }
            return head;
        }
        if(head==NULL){
            return nullptr;
        }
        prev=head;
        check = prev->next;
        while(check!=NULL){
            if(check->val == val){
                prev->next = check->next;
                delete check;
                check = prev->next;
            }
            else{prev = check ;
            check = check->next;}
        }
        return head;
    }
};