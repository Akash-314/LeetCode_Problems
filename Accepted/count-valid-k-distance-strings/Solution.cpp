class Solution {
public:
    int mod = 1e9 + 7;
#define ll long long
    ll power(ll a, ll b) {
        ll ans = 1;
        while (b > 0) {
            if (b & 1) {
                ans = (ans * a) % mod;
            }
            a = (a * a) % mod;
            b /= 2;
        }
        return ans;
    }
    int countValidStrings(int n, int k) {
        return (power(26, k) * power(25, n - k)) % mod;
    }
};