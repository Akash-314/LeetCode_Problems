class Solution {
public:
#define ll long long
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        vector<ll> pre(n, 0);
        for (auto& e : edges) {
            pre[e[1]] |= (1LL << e[0]);
        }
        ll full = (1LL << n) - 1;
        vector<ll> dp(1LL << n, -1);
        dp[0] = 0;
        for (ll mask = 0; mask < full; mask++) {
            if (dp[mask] == -1)
                continue;
            ll pos = __builtin_popcountll(mask) + 1;
            ll rem = full ^ mask;
            while (rem) {
                ll i = __builtin_ctzll(rem);
                rem &= rem - 1;
                if ((mask & pre[i]) == pre[i]) {
                    ll nm = mask | (1LL << i);
                    ll val = dp[mask] + pos * score[i];
                    if (val > dp[nm]) {
                        dp[nm] = val;
                    }
                }
            }
        }
        return dp[full];
    }
};