class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int i = 0, j = 0;
        int k = 0;
        while(i < s.size()) {
            if(j < words.size() && s[i] == words[j][k]) {
                i++;
                k++;
                if(k == words[j].size()) {
                    j++;
                    k = 0;
                }
            } else {
                return false;
            }
        }
        return k == 0;
    }
};
