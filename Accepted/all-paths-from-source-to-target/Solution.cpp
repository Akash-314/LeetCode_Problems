class Solution {
public:
    int n;
    void f(vector<vector<int>>& graph, int i, int tar, vector<vector<int>>& ans,
           vector<int> temp) {
        temp.push_back(i);
        if (i == tar) {
            ans.push_back(temp);
            return;
        } else {
            for (int j = 0; j < graph[i].size(); j++) {
                f(graph, graph[i][j], tar, ans, temp);
            }
        }
        temp.pop_back();
    }
    vector<vector<int>> allPathsSourceTarget(vector<vector<int>>& graph) {
        n = graph.size();
        vector<vector<int>> ans;
        vector<int> temp;
        f(graph, 0, n - 1, ans, temp);
        return ans;
    }
};