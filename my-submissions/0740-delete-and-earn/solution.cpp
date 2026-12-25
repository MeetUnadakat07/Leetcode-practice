class Solution {
public:
    int rec(vector<int> &points, int i, int n, vector<int> &dp) {
        if(i > n) return 0;

        if(dp[i] != -1) return dp[i];

        int take = points[i] + rec(points, i + 2, n, dp);
        int notTake = rec(points, i + 1, n, dp);

        return dp[i] = max(take, notTake);
    }

    int deleteAndEarn(vector<int>& nums) {
        int n = *max_element(nums.begin(), nums.end());

        vector<int> points(n + 1, 0);

        for(int ele : nums) {
            points[ele] += ele;
        }

        vector<int> dp(n + 1, -1);

        return rec(points, 0, n, dp);
    }
};
