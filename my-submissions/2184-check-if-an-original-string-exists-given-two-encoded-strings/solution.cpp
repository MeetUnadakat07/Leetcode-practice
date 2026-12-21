class Solution {
public:
    bool solve(string &s1, string &s2, int i, int j, int diff, vector<vector<vector<int>>> &dp) {
        // Base case: Both strings are fully processed
        if(i == s1.size() && j == s2.size()) {
            return diff == 0;
        }

        // We will 999 by 999 to convert it to whole number
        if(dp[i][j][diff + 999] != -1) {
            return dp[i][j][diff + 999];
        }

        // Digits in s1
        if(i < s1.size() && isdigit(s1[i])) {
            int num = 0;
            for(int k = i; k < s1.size() && k < i + 3 && isdigit(s1[k]); k++) {
                num = num * 10 + (s1[k] - '0');
                if(solve(s1, s2, k + 1, j, diff + num, dp)) {
                    return dp[i][j][diff + 999] = true;
                }
            }
        }

        // Digits in s2
        if(j < s2.size() && isdigit(s2[j])) {
            int num = 0;
            for(int k = j; k < s2.size() && k < j + 3 && isdigit(s2[k]); k++) {
                num = num * 10 + (s2[k] - '0');
                if(solve(s1, s2, i, k + 1, diff - num, dp)) {
                    return dp[i][j][diff + 999] = true;
                }
            }
        }

        // s1 has extra unmatched characters, consume from s2
        if(diff > 0 && j < s2.size() && isalpha(s2[j])) {
            if(solve(s1, s2, i, j + 1, diff - 1, dp)) {
                return dp[i][j][diff + 999] = true;
            }
        }

        // s2 has extra unmatched characters, consume from s1
        if(diff < 0 && i < s1.size() && isalpha(s1[i])) {
            if(solve(s1, s2, i + 1, j, diff + 1, dp)) {
                return dp[i][j][diff + 999] = true;
            }
        }

        // both sides are balanced, letters must match
        if(diff == 0 && i < s1.size() && j < s2.size() && s1[i] == s2[j]) {
            if(solve(s1, s2, i + 1, j + 1, diff, dp)) {
                return dp[i][j][diff + 999] = true;
            }
        }

        return dp[i][j][diff + 999] = false;
    }

    bool possiblyEquals(string s1, string s2) {
        int m = s1.size();
        int n = s2.size();
        vector<vector<vector<int>>> dp(m + 1, vector<vector<int>> (n + 1, vector<int> (2000, -1)));
        return solve(s1, s2, 0, 0, 0, dp);
    }
};
