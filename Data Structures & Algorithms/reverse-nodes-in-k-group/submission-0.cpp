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
        int n=0;
        ListNode* dum=head;
        while(dum){
            n++;
            dum=dum->next;
        }
        int c=n/k;
        dum=head;
        ListNode* tail=nullptr, *nextHead=nullptr;
        while(c--){
            int m=k;
            ListNode* prev=nullptr, *curr=dum, *cn=dum;
            while(m--){
                cn=curr->next;
                curr->next=prev;
                prev=curr;
                curr=cn;
            }
            dum->next=curr;
            if(!tail)head=prev;
            else tail->next=prev;
            tail=dum;
            dum=curr;
            
        }
        return head;
    }
};
