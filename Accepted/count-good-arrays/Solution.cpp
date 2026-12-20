class Solution {
public:
#define ll long long
    int mod = 1e9 + 7;
    int dp[100001][101];
    int f(vector<int>& nums, int i, int prev) {
        if (i == nums.size())
            return 1;
        if (dp[i][prev] != -1)
            return dp[i][prev];
        ll ans = 0;
        int l = 0, r = 0;
        if (prev == 0) {
            l = 1;
            r = nums[i];
        } else {
            l = max(prev - 1, 1);
            r = min(nums[i], prev + 1);
        }

        for (int j = l; j <= r; j++) {
            ans = (ans + f(nums, i + 1, j)) % mod;
        }
        return dp[i][prev] = ans;
    }
    int countGoodArrays(vector<int>& nums) {
        memset(dp, -1, sizeof(dp));
        return f(nums, 0, 0);
    }
};