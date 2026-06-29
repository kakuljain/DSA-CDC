class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        int n=nums.size();
        vector<int>ans;
        for(int i=0;i<n;i++ )
        {int j=0;
        j=abs(nums[i]*nums[i]);
            ans.push_back(j);
        }
        sort(ans.begin(),ans.end());
        return ans;
    }
};