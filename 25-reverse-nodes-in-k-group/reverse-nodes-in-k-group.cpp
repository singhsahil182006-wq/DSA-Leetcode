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
    ListNode* reverseKGroup(ListNode* head, int k) {
        ListNode* root=head;
        int count =0;
        while(root && count<k){
            root=root->next;
            count++;
        }
        if(count<k) return head;
        ListNode* curr= head, * prev=nullptr;
        for(int i=0;i<k;i++){
            ListNode* node=curr->next;
            curr->next=prev;
            prev=curr;
            curr=node;
        }
        head->next=reverseKGroup(curr,k);
        return prev;
    }
};