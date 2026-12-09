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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) 
    {
        ListNode *head=new ListNode(0);
        ListNode *curr=head;

        while(list1&&list2)
        {
            ListNode *node=new ListNode(0);
            if(list1->val<list2->val)
            {
                node->val=list1->val;
                list1=list1->next;
            }
            else
            {
                node->val=list2->val;
                list2=list2->next;
            }
            curr->next=node;
            curr=curr->next;
        }
        if(list1)
        {
            curr->next=list1;
            curr=curr->next;
        }
        if(list2)
        {
            curr->next=list2;
            curr=curr->next;
        }
        return head->next;
    }
};
