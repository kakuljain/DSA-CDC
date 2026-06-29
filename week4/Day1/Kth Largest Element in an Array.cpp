class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        priority_queue<int>pq;
         int x=0;
        for(auto it:nums)
        {
            pq.push(it);
        }
        while(k--)
        {
             x=pq.top();
            pq.pop();
        }
        return x;
    }
};