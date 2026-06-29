class Solution {
public:
    ListNode* mergeKLists(vector<ListNode*>& lists) {

        vector<int> arr;

       
        for(int i = 0; i < lists.size(); i++) {
            ListNode* temp = lists[i];
            while(temp != NULL) {
                arr.push_back(temp->val);
                temp = temp->next;
            }
        }

        
        sort(arr.begin(), arr.end());

       
        ListNode* head = NULL;
        ListNode* tail = NULL;

        for(int i = 0; i < arr.size(); i++) {
            ListNode* node = new ListNode(arr[i]);
            if(head == NULL) {
                head = node;
                tail = node;
            } else {
                tail->next = node;
                tail = node;
            }
        }

        return head;
    }
};