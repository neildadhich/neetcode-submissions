class Solution {
public:
    int INF = std::numeric_limits<int>::max();
    void islandsAndTreasure(vector<vector<int>>& grid) {
        std::queue<std::pair<int, int>> q; 
        const int R = static_cast<int>(grid.size()), C = static_cast<int>(grid[0].size());
        const std::array<int, 4> rc = {1, 0, -1, 0};
        const std::array<int, 4> cc = {0, -1, 0, 1};

        for (int i = 0; i < R; i++) {
            for (int j = 0; j < C; j++) {
                if (grid[i][j] == 0) {
                    q.push({i, j});
                }
            }
        }

        while (!q.empty()) {
            auto [cur_r, cur_c] = q.front();
            q.pop();
            for (int k = 0; k < 4; k++) {
                int nr = cur_r + rc[k];
                int nc = cur_c + cc[k];
                if (nr < 0 || nr >= R || nc < 0 || nc >= C || grid[nr][nc] != INF) continue;
                grid[nr][nc] = grid[cur_r][cur_c] + 1;
                q.push({nr, nc});
            }
        }

    };
};
