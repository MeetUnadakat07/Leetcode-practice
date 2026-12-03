class Solution {
public:
    int uniquePaths(int m, int n) {
        vector<int> prev(n + 1, 0);

        for(int i = 1; i <= m; i++) {
            vector<int> curr(n + 1, 0);
            for(int j = 1; j <= n; j++) {
                if(i == 1 && j == 1) {
                    curr[j] = 1;
                } else {
                    curr[j] = curr[j - 1] + prev[j];
                }
            }
            prev = curr;
        }
        return prev[n];
    }
};
