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
    ListNode* reverseList(ListNode* head) {
        ListNode* curr;
        ListNode* c;
        curr=head;
        c=head;
        ListNode* prev=nullptr;
        while(c){
            c=curr->next;
            curr->next=prev;
            prev=curr;
            curr=c;
        }
        head=prev;
        return head;
    }
};
