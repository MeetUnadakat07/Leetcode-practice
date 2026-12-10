class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> pos;
        for(int i = 0; i < nums.size(); i++) {
            pos[nums[i]] = i;
        }
        for(int i = 0; i < operations.size(); i++) {
            int idx = pos[operations[i][0]];
            pos[operations[i][1]] = idx;
            pos.erase(operations[i][0]);
        }
        for(auto p : pos) {
            nums[p.second] = p.first;
        }
        return nums;
    }
};
