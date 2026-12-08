class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<long long> pre(n), suf(n);
        pre[0] = nums[0];
        suf[n - 1] = nums[n - 1];
        for (int i = 1; i < n; i++) {
            pre[i] = nums[i] + pre[i - 1];
        }
        for (int i = n - 2; i >= 0; i--) {
            suf[i] = nums[i] + suf[i + 1];
        }
        int ans = 0;
        int mn = INT_MAX;
        for (int i = 0; i < n - 1; i++) {
            int avg = abs((pre[i] / (i + 1)) - (suf[i + 1] / (n - i - 1)));
            if (avg < mn) {
                mn = avg;
                ans = i;
            }
        }
        if (pre[n - 1] / n < mn)
            ans = n - 1;
        cout << ans;
        return ans;
    }
};