class Solution {
public:
#define ll long long
    long long appealSum(string s) {
        int n = s.size();

        vector<int> v(26, -1);
        ll ans = 0;
        for (int i = 0; i < n; i++) {
            int ch = s[i] - 'a';
            ans += 1LL * (i - v[ch]) * (n - i);
            v[ch] = i;
        }

        return ans;
    }
};