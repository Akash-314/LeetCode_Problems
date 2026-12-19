class Solution {
public:
#define ll long long
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {

        int n = nums.size();

        vector<ll> prefix(n + 1, 0);
        vector<ll> prefix2(n + 1, 0);

        for (int i = 0; i < n; i++) {
            prefix[i + 1] = prefix[i] + nums[i];
            prefix2[i + 1] = prefix2[i] + cost[i];
        }

        vector<ll> dp(n + 1, 1e18);
        dp[0] = 0;

        for (int i = 1; i <= n; i++) {
            for (int j = 0; j < i; j++) {
                ll curr = dp[j] + prefix[i] * (prefix2[i] - prefix2[j]) +
                          1LL * k * (prefix2[n] - prefix2[j]);
                dp[i] = min(dp[i], curr);
            }
        }

        return dp[n];
    }
};