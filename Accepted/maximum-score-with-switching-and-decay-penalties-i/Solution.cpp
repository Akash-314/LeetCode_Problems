class Solution {
public:
#define ll long long
    ll dp[1001][3][1001];
    bool vis[1001][3][1001];
    ll f(int i, int prev, int k, vector<vector<int>>& events,
         vector<vector<int>>& cost, vector<int>& decay) {
        if (i == events.size())
            return 0;
        if (vis[i][prev][k])
            return dp[i][prev][k];
        ll ans = LLONG_MIN;

        for (int j = 0; j < 3; j++) {
            if (j == prev) {
                ans = max(ans, events[i][j] - 1LL * decay[j] * k +
                                   f(i + 1, j, k + 1, events, cost, decay));
            } else {
                ans = max(ans, events[i][j] - 1LL * cost[prev][j] +
                                   f(i + 1, j, 1, events, cost, decay));
            }
        }
        vis[i][prev][k] = true;
        return dp[i][prev][k] = ans;
    }
    long long maxScore(vector<vector<int>>& events, vector<vector<int>>& cost,
                       vector<int>& decay) {
        memset(vis, 0, sizeof(vis));
        ll ans = LLONG_MIN;

        for (int i = 0; i < 3; i++) {
            ans = max(ans, events[0][i] + f(1, i, 1, events, cost, decay));
        }
        return ans;
    }
};