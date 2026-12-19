class Solution 
{
public:
    ListNode* deleteDuplicates(ListNode* head) 
    {
        while(head && head->next && head->val == head->next->val)
        {
            int v=head->val;
            
            while(head && head->val==v)
                head=head->next;
        }

        ListNode* t=head;
        while(t && t->next && t->next->next)
        {
            if(t->next->val==t->next->next->val)
            {
                int v=t->next->val;
                while(t->next && t->next->val==v)
                    t->next=t->next->next;
            }
            else
                t=t->next;
        }
    
        return head;
    }
};