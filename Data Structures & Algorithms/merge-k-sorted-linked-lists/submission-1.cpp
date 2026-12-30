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
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        int n=lists.size();
        ListNode* dum= new ListNode(0);
        ListNode* head=dum;
        priority_queue<pair<int, ListNode*>, vector<pair<int,ListNode*>>, greater<pair<int,ListNode*>>> pq;
        for(int i=0;i<lists.size();i++){
            if(lists[i]) pq.push({lists[i]->val,lists[i]});
        }
        while(!pq.empty()){
            ListNode* node= pq.top().second;
            dum->next=node;
            dum=dum->next;
            pq.pop();
            if(node->next){ 
                node=node->next;
                pq.push({node->val,node});
                }
        }

        return head->next;
    }
};
