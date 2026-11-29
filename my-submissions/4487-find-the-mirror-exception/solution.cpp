class Solution {
public:
    int reverse(int num) {
        int rev = 0;
        while(num > 0) {
            int rem = num % 10;
            rev = rev * 10 + rem;
            num /= 10;
        }
        return rev;
    }

    int findMirrorException(vector<int>& nums) {
        unordered_set<int> s;
        for(int ele : nums) {
            s.insert(ele);
        }
        for(int ele : nums) {
            if(s.find(reverse(ele)) == s.end()) {
                return ele;
            }
        }
        return -1;
    }
};
