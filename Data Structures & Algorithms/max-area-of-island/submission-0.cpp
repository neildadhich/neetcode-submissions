class Solution {
public:
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        static constexpr std::array<int, 4> DR = {-1, 0, 1, 0};
        static constexpr std::array<int, 4> DC = {0,-1, 0, 1};
        
        int row = static_cast<int> (grid.size());
        int col = static_cast<int> (grid[0].size());

        int max_island = 0;

        for (int i = 0; i < row; i++) {
            for (int j = 0; j < col; j++) {
                if (grid[i][j] == 0) continue;
                grid[i][j] = 0;
                int cur_island_size = 1;
                std::vector<std::pair<int, int>> st {};
                st.push_back({i, j});
                while (!st.empty()) {
                    auto [cur_i, cur_j] = st.back();
                    st.pop_back();
                    for (int k = 0; k < 4; k++) {
                        int new_i = cur_i + DR[k];
                        int new_j = cur_j + DC[k];
                        if (new_i >= 0 && new_j >= 0 && new_i < row && new_j < col) {
                            if (grid[new_i][new_j] == 1) {
                                st.push_back({new_i, new_j});
                                cur_island_size ++;
                                grid[new_i][new_j] = 0;
                            }
                        }
                    }
                }
                if (cur_island_size > max_island) max_island = cur_island_size;

            }
        }
        return max_island;
    }
};
