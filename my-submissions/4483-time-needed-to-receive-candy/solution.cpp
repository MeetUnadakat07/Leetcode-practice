class Solution {
public:
    int candyDistribution(int numAdults, int numChildren) {
        int time = 0;

        while(1) {
            if(numAdults >= 4) {
                numAdults -= 4;
                numChildren -= 8;
            } else {
                int extra = 4 - numAdults;
                numChildren = numChildren - 8 - extra;
                numAdults = 0;
            }
            if(numChildren <= -1) {
                return time;
            }
            time += 5;
        }
        return time;
    }
};
