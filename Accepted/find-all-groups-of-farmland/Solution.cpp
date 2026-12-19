
class Solution {
public:
    int m, n;

    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        m = land.size();
        n = land[0].size();

        queue<pair<int, int>> q;
        vector<vector<int>> ans;

        vector<vector<int>> dir = {{1, 0}, {0, 1}, {0, -1}, {-1, 0}};

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {

                if (land[i][j] == 1) {

                    q.push({i, j});
                    land[i][j] = 0;

                    int r1 = i, c1 = j;
                    int r2 = i, c2 = j;

                    while (!q.empty()) {
                        auto cell = q.front();
                        q.pop();

                        int row = cell.first;
                        int col = cell.second;

                        r1 = min(r1, row);
                        c1 = min(c1, col);
                        r2 = max(r2, row);
                        c2 = max(c2, col);

                        for (int d = 0; d < 4; d++) {
                            int nr = row + dir[d][0];
                            int nc = col + dir[d][1];

                            if (nr >= 0 && nc >= 0 && nr < m && nc < n &&
                                land[nr][nc] == 1) {
                                land[nr][nc] = 0;
                                q.push({nr, nc});
                            }
                        }
                    }
                    ans.push_back({r1, c1, r2, c2});
                }
            }
        }

        return ans;
    }
};
