class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int ans=0;int curr=0;
        for(auto it:nums)
        {
            curr=max(it,curr+it);
            ans=max(ans,curr);
        }
        return ans;
    }
};