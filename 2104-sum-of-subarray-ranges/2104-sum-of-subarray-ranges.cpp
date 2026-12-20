class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        long long sum = 0;
        for (int i = 0; i < n; i++) {
            int mx = INT_MIN, mn = INT_MAX;
            for (int j = i; j < n; j++) {
                mx = max(nums[j], mx);
                mn = min(nums[j], mn);
                sum += (mx - mn);
                // cout<<sum<<endl;
            }
        }
        return sum;
    }
};