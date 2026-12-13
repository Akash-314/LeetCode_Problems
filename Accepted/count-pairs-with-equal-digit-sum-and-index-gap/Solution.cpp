class Solution {
public:
    long long dig(int n) {
        long long sum = 0;
        while (n) {
            int d = n % 10;
            n /= 10;
            sum += d;
        }
        return sum;
    }
    long long countPairs(vector<int>& nums, int d) {
        int n = nums.size();
        unordered_map<int, long long> mp;
        long long ans = 0;
        for (int j = d; j < n; j++) {
            mp[dig(nums[j - d])]++;
            ans += mp[dig(nums[j])];
        }
        return ans;
    }
};