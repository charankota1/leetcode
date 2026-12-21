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
        ListNode*curr=head;
        int l=0;
        while(curr!=nullptr){
            l++;
            curr=curr->next;
        }
        int k=l-n;
        if(k==0){
            return head->next;
        }
        ListNode*dum=head;
        ListNode*prev;
        while(k--){
            prev=dum;
            dum=dum->next;
        }
        prev->next=dum->next;
        return head;
    }
};