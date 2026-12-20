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
    ListNode* insertGreatestCommonDivisors(ListNode* head) {
        ListNode* node = head;
        while(node->next!=NULL){
            int one = node->val;
            int two = node->next->val;
            int ans = gcd(one,two);
            ListNode* curr = node->next;
            ListNode* neww = new ListNode(ans,curr);
            node->next = neww;
            node = node ->next ->next ;
        }
        return head;

    }
};