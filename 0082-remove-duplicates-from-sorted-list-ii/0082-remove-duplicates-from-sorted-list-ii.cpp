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
class Solution 
{
public:
    ListNode* deleteDuplicates(ListNode* head) 
    {
        ListNode* t=head;

        unordered_set<int> s;
        while(t && t->next!=nullptr)
        {
            if(t->val==t->next->val)
            {
                s.insert(t->val);
            }
            t=t->next;   
        }
    
        t=head;
        while(t && t->next!=nullptr)
        {
            if(s.count(t->next->val))
            {
                ListNode* tt=t->next->next;
                t->next=tt;
            }
            else
                t=t->next;
        }

        t=head;
        if(t && s.count(t->val))
        {
            head=t->next;
        }
        return head;
    }
};