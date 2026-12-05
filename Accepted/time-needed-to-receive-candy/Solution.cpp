class Solution {
public:
    int candyDistribution(int numA, int numC) {
        int ans = 0;
        numC++;
        while(numC > 0){
            int a = min(numA, 4);
            numA -= a;

            int c = min(numC, 8+(4-a));
            numC -= c;
            int rem = max(0, 8-c);
            numA = max(0, numA - rem);
            if(numC == 0) return ans;
            ans += 5;
        }
        return ans;
    }
};