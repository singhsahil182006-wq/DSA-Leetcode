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
    ListNode* reverselist(ListNode* head){
        ListNode* curr=head , * prev=nullptr;
        while(curr){
            ListNode* node=curr->next;
            curr->next=prev;
            prev=curr;
            curr=node;
        }
        return prev;
    }
    void reorderList(ListNode* head) {
        if(!head || !head->next) return ;
        ListNode* slow=head, * fast=head;
        while(fast->next&&fast->next->next){
            fast=fast->next->next;
            slow=slow->next;
        }
        ListNode* second=reverselist(slow->next);
        slow->next=nullptr;
        ListNode* first=head;
        while(second){
            ListNode* t1=first->next;
            ListNode* t2=second->next;
            first->next=second;
            second->next=t1;
            first=t1;
            second=t2;
        }
    }
};