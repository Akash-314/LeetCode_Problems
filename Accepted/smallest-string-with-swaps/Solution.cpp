class Solution {
public:
    vector<int> par, size;
    int findpar(int node) {
        if (par[node] == node)
            return node;
        return par[node] = findpar(par[node]);
    }
    void Union(int x, int y) {
        int px = findpar(x);
        int py = findpar(y);
        if (px == py)
            return;
        if (size[px] >= size[py]) {
            par[py] = px;
            size[px] += size[py];
        } else {
            par[px] = py;
            size[py] += size[px];
        }
    }
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        par.resize(n);
        size.resize(n, 1);
        for (int i = 0; i < n; i++) {
            par[i] = i;
        }

        for (int i = 0; i < pairs.size(); i++) {
            Union(pairs[i][0], pairs[i][1]);
        }
        unordered_map<int, vector<char>> mp;
        for (int i = 0; i < n; i++) {
            int p = findpar(i);
            mp[p].push_back(s[i]);
        }
        for (auto& it : mp) {
            sort(it.second.begin(), it.second.end());
        }
        unordered_map<int, int> idx;
        for (int i = 0; i < n; i++) {
            int p = findpar(i);
            s[i] = mp[p][idx[p]];
            idx[p]++;
        }
        return s;
    }
};