class Solution {
public:
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        ListNode*t1=list1;
        ListNode*t2=list2;
        ListNode*ans= new ListNode(-1);
        ListNode*anshead=ans;
        while(t1 && t2)
        {
            if(t1->val <t2->val)
            {
                ans->next=t1;
                t1=t1->next;
                ans=ans->next;
            }
            else
            {
                ans->next=t2;
                t2=t2->next;
                ans=ans->next;
            }
        }
        while(t1)
        {
             ans->next=t1;
                t1=t1->next;
                ans=ans->next;
        }
         while(t2)
        {
             ans->next=t2;
                t2=t2->next;
                ans=ans->next;
        }
        return anshead->next;
    }
};