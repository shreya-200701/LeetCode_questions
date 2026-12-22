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
    ListNode* deleteDuplicates(ListNode* head) {
        ListNode* curr = head;
        ListNode* prev = nullptr;
        unordered_map<int,int>mp;
        while(curr!=NULL){
            if(mp.find(curr->val)==mp.end()){
                mp[curr->val]=1;
                prev = curr;
                curr=curr->next;
            }else{
                prev->next = curr->next;
                curr=curr->next;
            }
        }
        if(head ==NULL){
            return nullptr;
        }
        return head;
    }
};