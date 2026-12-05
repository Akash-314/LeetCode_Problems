class Solution {
public:
#define ll long long
    ll ab, bc, ca, abc;
    ll f(ll n, ll a, ll b, ll c) {
        ll cnt = 0;
        cnt = (n / a) + (n / b) + (n / c) - (n / ab) - (n / bc) - (n / ca) +
              (n / abc);
        return cnt;
    }
    int nthUglyNumber(ll n, ll a, ll b, ll c) {
        ab = lcm(1LL * a, 1LL * b);
        bc = lcm(1LL * b, 1LL * c);
        ca = lcm(1LL * a, 1LL * c);
        abc = lcm(1LL * ab, 1LL * c);
        ll l = 1, r = 2e9;
        ll ans = n;
        while (l <= r) {
            ll mid = l + (r - l) / 2;
            if (f(mid, a, b, c) >= n) {
                ans = mid;
                r = mid - 1;
            } else
                l = mid + 1;
        }
        return ans;
    }
};