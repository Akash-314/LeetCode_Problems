class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        int prevLen = 0;
        int res = 1;
        int i = 0;

        while (i < n) {
            int j = i;
            while (j + 1 < n and nums[j] <= nums[j + 1])
                j++;

            int len = j - i + 1;
            res = max(res, min(len + 1, n));

            if (i >= 2) {
                bool cngLeft = (nums[i - 2] <= nums[i]);
                bool cngCurr = (i + 1 < n and nums[i - 1] <= nums[i + 1]);

                if (cngLeft || cngCurr) {
                    res = max(res, prevLen + len);
                }
            }
            prevLen = len;
            i = j + 1;
        }
        return res;
    }
};