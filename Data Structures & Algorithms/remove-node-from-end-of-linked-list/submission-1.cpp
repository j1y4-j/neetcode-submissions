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
        int num=0;
        ListNode* rem=head;
        ListNode* prev;
        while(rem){
            num++;
            prev=rem;
            rem=rem->next;
        }
        num=num-n;
        if(num==0) return head=head->next;
        rem=head;
        
        while(num){
            num--;
            prev=rem;
            rem=rem->next;
        }
        prev->next=rem->next;
        delete(rem);
        return head;


    }
};
