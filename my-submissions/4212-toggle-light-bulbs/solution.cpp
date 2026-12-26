class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> vec(101, 0);
        for(int ele : bulbs) {
            vec[ele] ^= 1;
        }
        vector<int> ans;
        for(int i = 1; i < 101; i++) {
            if(vec[i]) {
                ans.push_back(i);
            }
        }
        return ans;
    }
};
