class Solution {
public:
    int rec(vector<int> &nums, int i, int n, vector<int> &dp) {
        if(i == n) return 0;

        if(i == n - 1) return nums[n - 1];

        if(dp[i] != -1) return dp[i];

        return dp[i] = max(nums[i] + rec(nums, i + 2, n, dp), rec(nums, i + 1, n, dp));
    }

    int rob(vector<int>& nums) {
        int n = nums.size();
        vector<int> dp(n, -1);
        return rec(nums, 0, n, dp);
    }
};
