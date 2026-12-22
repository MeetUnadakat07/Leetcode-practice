class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26, 0);

        for(char ch : s) {
            freq[ch - 'a']++;
        }

        sort(freq.begin(), freq.end());

        int ans = 0, distinct = 0;

        for(int f : freq) {
            if(f > 0) {
                distinct++;
            }
        }

        if(distinct < k) {
            return 0;
        }

        for(int i = 0; i < 26 && distinct > k; i++) {
            if(freq[i] > 0) {
                ans += freq[i];
                distinct--;
            }
        }
        return ans;
    }
};
