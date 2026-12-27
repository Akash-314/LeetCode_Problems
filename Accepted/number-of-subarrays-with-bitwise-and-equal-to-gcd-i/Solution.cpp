class Solution {
public:
    long long countSubarrays(vector<int>& nums) {
        int n = nums.size();
        long long ans = 0;
        vector<vector<int>> v;

        for (int i = 0; i < n; i++) {
            int x = nums[i];
            vector<vector<int>> temp;
            for (int j = 0; j < (int)v.size(); j++) {
                int a = v[j][0] & x;
                int g = __gcd(v[j][1], x);
                int c = v[j][2];
                if (!temp.empty() && temp.back()[0] == a && temp.back()[1] == g)
                    temp.back()[2] += c;
                else
                    temp.push_back({a, g, c});
            }

            if (!temp.empty() and temp.back()[0] == x and temp.back()[1] == x)
                temp.back()[2] += 1;
            else
                temp.push_back({x, x, 1});
            v = temp;

            for (int j = 0; j < (int)v.size(); j++) {
                if (v[j][0] == v[j][1])
                    ans += v[j][2];
            }
        }
        return ans;
    }
};