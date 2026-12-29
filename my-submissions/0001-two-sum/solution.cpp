class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> m;
        for(int i = 0; i < nums.size(); i++) {
            int missing = target - nums[i];
            if(m.find(missing) != m.end()) {
                return {m[missing], i};
            }
            m[nums[i]] = i;
        }
        return {-1, -1};
    }
};
