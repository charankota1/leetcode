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
    ListNode* mergeNodes(ListNode* head) {
        vector<int>res;
        int sum=0;
        ListNode* curr=head;
        ListNode*temp;
        while(curr->next!=nullptr){
            temp=curr->next;
            if(temp->val!=0){
                sum+=temp->val;
            }
            else{
                res.push_back(sum);
                sum=0;
            }
            curr=curr->next;
        }
        if(res.empty()) return nullptr;
        ListNode* newh=new ListNode(res[0]);
        ListNode* tail=newh;
        for(int i=1;i<res.size();i++){
            tail->next=new ListNode(res[i]);
            tail=tail->next;
        }
        return newh;
    }
};