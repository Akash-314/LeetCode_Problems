class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        if (x < 70) {
            int c = 70 - x;
            // c /= fastRate;
            int n = (fastRate * c);
            if (t < n) {
                return x + (t/fastRate);
            }
            t -= n;
            x = 70;
        }
        int c2 = min(100 - x, t/slowRate);
        return x + c2;
    }
};