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
using ii=pair<int,int>;
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        int n=lists.size();
        if(n==0)return nullptr;
        ListNode *curr=nullptr,*ans;
        priority_queue<ii> pq;
        for(int i=0;i<n;i++) 
        {   ListNode *l=lists[i]; 
            if(l) pq.push({-(l->val),i});
        }
        if(pq.empty()) return nullptr;
        while(!pq.empty()) {
            ii p=pq.top();
            pq.pop();
            ListNode *node=lists[p.second];
            if(node->next) {
                lists[p.second]=lists[p.second]->next;
                pq.push({-(lists[p.second]->val),p.second});
            }
            ListNode *nx=new ListNode(node->val);
            if(!curr) {
                curr=nx;
                ans=curr;
            }
            else {
            curr->next=nx;
            curr=curr->next;
            }
        }
        return ans;
    }
};
