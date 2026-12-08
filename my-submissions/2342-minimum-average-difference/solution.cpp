class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        if(n == 1) return 0;
        long long sum = accumulate(nums.begin(), nums.end(), 0LL);
        long long prefix = 0;

        long long minDiff = LLONG_MAX;
        int idx = -1;

        for(int i = 0; i < n; i++) {
            prefix += nums[i];
            long long leftAvg = prefix / (i + 1);

            long long rightAvg = 0;
            if(i != n - 1) {
                rightAvg = (sum - prefix) / (n - i - 1);
            }

            long long diff = abs(leftAvg - rightAvg);

            if(diff < minDiff) {
                minDiff = diff;
                idx = i;
            }
        }
        return idx;
    }
};
