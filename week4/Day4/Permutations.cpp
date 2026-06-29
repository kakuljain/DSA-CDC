class Solution {
public:
    void f(int idx, vector<int>& nums, vector<int>& path,
           vector<vector<int>>& ans, vector<int>& used) {
        int n = nums.size();

        if (path.size() == n) {
            ans.push_back(path);
            return;
        }
        for (int i = 0; i < n; i++)

        {
            if (used[i] == 1) {
                continue;
            }
            used[i] = 1;

            path.push_back(nums[i]);
            f(idx + 1, nums, path, ans, used);
            used[i] = 0;
            path.pop_back();
        }
    }
    vector<vector<int>> permute(vector<int>& nums) {
         int n = nums.size();
        vector<int> path;
        vector<vector<int>> ans;
        vector<int> used(n, 0);
        f(0, nums, path, ans, used);
         return ans;
    }
};