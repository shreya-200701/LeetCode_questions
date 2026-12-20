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
    void deleteNode(ListNode* node) {
        ListNode* curr = node;
        while(node->next!=NULL){
            node->val = node->next->val;
            node = node->next;
        }
        while(curr->next!=NULL && curr!=NULL){
            if(  curr->next->next==NULL){
            curr->next = NULL;
            break;

        }
        curr = curr->next;
        }
    }
};