class Solution {
public:
    double extremumRatioSum(vector<int>& nums) {
        int n = nums.size();
        double sum = 0;
        for (int i = 0; i < n; i++) {
            double mx = 0, mn = INT_MAX;
            for (int j = i; j < n; j++) {
                mx = max((double)nums[j], mx);
                mn = min((double)nums[j], mn);
            sum += (mx / mn);
            }
        }
        return sum;
    }
};