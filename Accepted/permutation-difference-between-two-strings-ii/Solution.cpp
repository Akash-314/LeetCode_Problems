class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        int n = s.size();
        vector<vector<int>> mp(26);
        for (int i = 0; i < n; i++)
            mp[s[i] - 'a'].push_back(i);
        
        long long ans = 0;
        vector<int> v(26, 0);
        for(int i = 0; i < n; i++){
            int c = t[i] - 'a';
            ans += abs(mp[c][v[c]++] - i);
        }
        return ans;
    }
};