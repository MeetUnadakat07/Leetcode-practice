class Solution {
public:
    string decryptMessage(string s) {
        string str = "", ans = "";
        for(int i = 0; i < s.size(); i++) {
            if(s[i] >= 'a' && s[i] <= 'z') {
                str += s[i];
            } else if(s[i] == '#') {
                i++;
                int j = i;
                while(j < s.size() && s[j] != ' ') {
                    j++;
                }
                int freq = stoi(s.substr(i, j - i));
                for(int i = 0; i < str.size(); i++) {
                    str[i] = 'a' + (str[i] - 'a' - freq % 26 + 26) % 26;
                }

                if(!ans.empty()) ans += " ";

                ans += str;
                str = "";
                i = j;
            }
        }
        return ans;
    }
};
