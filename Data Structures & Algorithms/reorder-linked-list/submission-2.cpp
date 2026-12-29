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
    void reorderList(ListNode* head) {
    if(!head ||head->next==nullptr ||  head->next->next==nullptr) return;
     ListNode *slow, *fast;
     slow=fast=head;
     ListNode* temp1;
     while(fast && fast->next){
        temp1=slow;
        slow=slow->next;
        fast=fast->next->next;
     }
     ListNode* prev=nullptr;
     ListNode* curr=slow;
     // slow is the midpoint
     temp1->next=nullptr;
     while(curr){
        ListNode* nextNode=curr->next;
        curr->next=prev;
        prev=curr;
        curr=nextNode;
     }
     curr=prev;
     ListNode* temp2=curr;
     temp1=head;
     while(temp1 && temp2){
        ListNode* next1=temp1->next;
        ListNode* next2=temp2->next;
        temp1->next=temp2;
        temp2->next=next1;
        temp1=next1;
        temp2=next2;
     }

     if(temp2){
        ListNode* rem=head;
        while(rem->next){
            rem=rem->next;
        }
        rem->next=temp2;
     }
     

    }
};
