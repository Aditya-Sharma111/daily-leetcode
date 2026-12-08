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
    ListNode* merge(ListNode* list1,ListNode* list2){
        ListNode* merge=new ListNode(-1);
        ListNode* tail=merge;
        while(list1!=NULL && list2!=NULL){
            if(list1->val<=list2->val){
                tail->next=list1;
                list1=list1->next;
            }
            else{
                tail->next=list2;
                list2=list2->next;
            }
            tail=tail->next;
        }
        if(list1!=NULL){
            tail->next=list1;
        }
        if(list2!=NULL){
            tail->next=list2;
        }
        ListNode* ans=merge->next;
        delete merge;
        return ans;
    }

    ListNode* sortList(ListNode* head) {
        if(head==NULL || head->next==NULL){
            return head;

        }
        ListNode* slow=head;
        ListNode* fast=head->next;
        while(fast!=NULL && fast->next!=NULL){
            slow=slow->next;
            fast=fast->next->next;
        }
        ListNode* right=slow->next;
        slow->next=NULL;
        ListNode* leftsorted=sortList(head);
        ListNode* rightsorted=sortList(right);
        return merge(leftsorted,rightsorted);
    }
};