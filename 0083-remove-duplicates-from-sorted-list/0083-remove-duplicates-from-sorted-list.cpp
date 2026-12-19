class Solution 
{
public:
    ListNode* deleteDuplicates(ListNode* head) 
    {
        ListNode* t=head;

        while(t && t->next!=nullptr)
        {
            if(t->val==t->next->val)
            {
                t->next=t->next->next;
            }
            else
                t=t->next;   
        }
    
        return head;
    }
};