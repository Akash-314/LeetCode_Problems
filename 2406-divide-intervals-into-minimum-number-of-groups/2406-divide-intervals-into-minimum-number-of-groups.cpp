class Solution {
public:
    static bool cmp(const vector<int>& a, const vector<int>& b) {
        return a[0] < b[0];
    }
    int minGroups(vector<vector<int>>& v) {
        int n = v.size();
        sort(v.begin(), v.end(), cmp);
        priority_queue<int, vector<int>, greater<int>> pq;
        for (int i = 0; i < n; i++) {
            if (!pq.empty() && pq.top() < v[i][0]) {
                pq.pop();
            }
            pq.push(v[i][1]);
        }

        return pq.size();
    }
};