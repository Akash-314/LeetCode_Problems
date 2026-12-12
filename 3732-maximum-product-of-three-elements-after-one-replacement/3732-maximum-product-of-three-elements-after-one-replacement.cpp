class Solution {
public:
#define ll long long
    ll mul = 100000;
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        long long ans = 0;
        sort(nums.begin(), nums.end());
        ll mx1 = INT_MIN;
        ll mx2 = INT_MIN;
        for (int i = 0; i < n; i++) {
            if (abs(nums[i]) > mx1) {
                mx2 = mx1;
                mx1 = abs(nums[i]);
            } else if (abs(nums[i]) > mx2) {
                mx2 = abs(nums[i]);
            }
        }
        cout << mx1 << " " << mx2 << endl;
        ans = 1LL * abs(mx1 * mx2) * mul;
        return ans;
    }
};