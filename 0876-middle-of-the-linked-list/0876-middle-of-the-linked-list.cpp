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
    ListNode* middleNode(ListNode* head) {
        ListNode * curr=head;
        int c=0;
        while(curr!=nullptr){
            c++;
            curr=curr->next;
        }
        ListNode*res=head;
        int k=0;
        if((c)%2!=0){
            k=c/2;
            while(k--){
                res=res->next;
            }
        }
        else{
            k=c/2;
            while(k--){
                res=res->next;
            }
        }
        return res;
    }
};