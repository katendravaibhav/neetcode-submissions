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
    ListNode* removeNthFromEnd(ListNode* head, int i) 
    {
        int n=0;
        ListNode* curr=head;
        while(curr)
        {
            curr=curr->next;
            ++n;
        }
        n-=i;
        if(n==0)return head->next;
        curr=head;
        while(--n)
        {
            curr=curr->next;
        }
        if(curr->next)
        {
            if(curr->next->next)
            {
                curr->next=curr->next->next;
            }
            else
            {
                curr->next=nullptr;
            }
        }

        return head;
    }
};
