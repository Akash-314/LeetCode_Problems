class Solution {
public:
    int minDeletion(string s, int k) {
        int n = s.size();
        unordered_map<char, int> mp;
        for (char ch : s)
            mp[ch]++;
        vector<int> v;
        for (auto& [ch, freq] : mp)
            v.push_back(freq);
        sort(v.begin(), v.end());
        int d = v.size();
        int ans = 0;
        for (int i = 0; i < d - k; i++)
            ans += v[i];
        return ans;
    }
};