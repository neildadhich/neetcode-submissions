class Solution {
public:
    constexpr static std::array<int, 4> cr = {-1, 0, 1, 0};
    constexpr static std::array<int, 4> cc = {0, -1, 0, 1};
    int orangesRotting(vector<vector<int>>& grid) {
        const int R = static_cast<int>(grid.size());
        const int C = static_cast<int>(grid[0].size());
        std::queue<std::pair<int, int>> q; 
        int fresh_fruit = 0;
        int minutes = 0;

        for (int i = 0; i < R; i++) {
            for (int j = 0; j < C; j++) {
                if (grid[i][j] == 1) fresh_fruit++;
                if (grid[i][j] == 2) q.push({i, j});
            }
        }

        while (!q.empty()) {
            const size_t q_size = q.size();
            for (size_t i = 0; i < q_size ; i++) {
                const auto [cur_i, cur_j] = q.front();
                q.pop();
                for (int k = 0; k < 4; k++) {
                    int new_i = cur_i + cr[k];
                    int new_j = cur_j + cc[k];
                    if (new_i < 0 || new_j < 0 || new_i >= R || new_j >= C || grid[new_i][new_j] != 1) continue;
                    fresh_fruit--;
                    grid[new_i][new_j] = 2;
                    q.push({new_i, new_j});
                }
            }
            
            if (!q.empty()) minutes++;
        }

        if (fresh_fruit > 0) return -1;
        
        return minutes;
    }
};
