class Solution {
public:
    long long appealSum(string s) {
        long long sum = 0;
        int n = s.size();
        unordered_map<char, int> m;

        for(int i = 0; i < n; i++) {
            int prev = -1;
            if(m.find(s[i]) != m.end()) {
                prev = m[s[i]];
            }
            sum += (1LL * (i - prev) * (n - i));
            m[s[i]] = i;
        }
        return sum;
    }
};
