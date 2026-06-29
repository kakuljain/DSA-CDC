class Solution {
public:
    ListNode* rotateRight(ListNode* head, int k) {
        if(head==nullptr) return head;
        ListNode*tmp=head;int cnt=0;
        while(tmp)
        {
            cnt++;
            tmp=tmp->next;
        }
        k%=cnt;
        if(k==0) return head;
        ListNode*t1=head;
        while(t1->next)
        {
            t1=t1->next;
        }t1->next=head;
        ListNode*tail=head;
        int step = cnt - k - 1;   

        while(step--)
        {
            tail = tail->next;
        }

        ListNode* newhead = tail->next;

        tail->next = nullptr;

        return newhead;
    }
};