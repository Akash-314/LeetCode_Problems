class Solution {
public:
    int longestGoodSubsequence(vector<int>& nums) {
        int n = nums.size();
        int mx = *max_element(nums.begin(), nums.end());
        int mn = *min_element(nums.begin(), nums.end());

        int l = mx - mn;
        vector<bool> prime(l + 1, true);
        prime[0] = false;
        if (n > 1)
            prime[1] = false;
        for (int i = 2; i * i <= l; i++) {
            if (prime[i]) {
                for (int j = i * i; j <= l; j += i) {
                    prime[j] = false;
                }
            }
        }
        // vector<int> primes;
        // for(int i = 2; i < n; i++){
        //     if(prime[i]) primes.push_back(i);
        // }
        vector<int> dp(n, 1);
        int ans = 1;

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < i; j++) {
                int diff = abs(nums[i] - nums[j]);
                if (prime[diff])
                    dp[i] = max(dp[i], dp[j] + 1);
            }
            ans = max(ans, dp[i]);
        }
        return ans;
    }
};