class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n, 0); // difference array

        // using difference array technique so that we can mark the start and end of the range and then use prefix sum to set all the bulbs
        for(int i = 0; i < n; i++) {
            if(lights[i] > 0) {
                int l = max(0, i - lights[i]);
                int r = min(n - 1, i + lights[i]);

                diff[l]++;
                
                if(r + 1 < n) {
                    diff[r + 1]--;
                }
            }
        }

        int cumSum = 0;
        int count = 0;
        // if found 0 add a bulb to i + 1 index
        for(int i = 0; i < n; i++) {
            cumSum += diff[i];

            if(cumSum == 0) {
                count++;
                cumSum++;

                int r = min(n - 1, i + 2);

                if(r + 1 < n) {
                    diff[r + 1]--;
                }
            }
        }
        return count;
    }
};
