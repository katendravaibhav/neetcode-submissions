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
    void reorderList(ListNode* head) 
    {
        ListNode* slow=head;
        ListNode* fast=head;
        ListNode* curr=head;
        while(fast&&fast->next)
        {   curr=slow;
            slow=slow->next;
            fast=fast->next->next;
        }
        curr->next=nullptr;
        ListNode* prev =nullptr;
        while(slow)
        {
            ListNode* next=slow->next;
            slow->next=prev;
            prev=slow;
            slow=next;
        }
        curr=head;
        slow=prev;
        while(curr&&slow)
        {
            ListNode* next1=curr->next;
            ListNode* next2=slow->next;
            curr->next=slow;
            slow->next=next1;
            curr=next1;
            slow=next2;
        }
        if(slow)
        {
            curr=head;
            while(curr->next)
             curr=curr->next;
            curr->next=slow;
        }
        
    }
};
