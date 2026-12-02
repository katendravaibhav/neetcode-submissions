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
    ListNode* two(ListNode* l1,ListNode* l2)
    {
        while(l1&&l2)
        {
            if(l1->val<l2->val)
            {
                l1->next=two(l1->next,l2);
                return l1;
            }
            else
            {
                l2->next=two(l1,l2->next);
                return l2;
            }
        }
        if(l1)return l1;
        return l2;
    }
    ListNode* mergeKLists(vector<ListNode*>& lists) 
    {
        int n=lists.size();
        if(n==0)return nullptr;
        if(n==1)return lists[0];
        ListNode* res=two(lists[0],lists[1]);
        for(int i=2;i<n;++i)
            res=two(res,lists[i]);
        return res;
    }
};
