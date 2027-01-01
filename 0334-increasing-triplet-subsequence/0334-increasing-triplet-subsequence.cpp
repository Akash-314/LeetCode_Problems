class Solution {
public:
    bool increasingTriplet(vector<int>& nums) {
        int n = nums.size();
        int a = INT_MAX, b = INT_MAX, c;
        for (int i = 0; i < n; i++) {
            c = nums[i];
            if (c <= a) {
                a = nums[i];
            } else if (c <= b) {
                b = nums[i];
            } else {
                return true;
            }
        }
        return false;
    }
};