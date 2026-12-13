class Solution {
public:
#define ll long long
    vector<int> rearrangeArray(vector<int>& nums, long long k) {
        int n = nums.size();
        ll tot = 0;
        for (int x : nums)
            tot += x;
        if (tot == k)
            return {};
        sort(nums.begin(), nums.end());
        ll sum = 0;

        for (int i = 0; i < n; i++) {
            sum += nums[i];
            if (sum == k) {
                int j = i + 1;
                while (j < n and nums[j] == nums[i])
                    j++;
                if (j < n) {
                    swap(nums[i], nums[j]);
                    return nums;
                }
                j = i - 1;
                while (j >= 0 and nums[j] == nums[i])
                    j--;
                if (j < 0)
                    return {};
                swap(nums[j], nums[i + 1]);
                return nums;
            }
        }
        return nums;
    }
};