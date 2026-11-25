class Solution {
   public:
    std::vector<int> DR = {-1, 0, 1, 0};
    std::vector<int> DC = {0, -1, 0, 1};
    int numIslands(vector<vector<char>>& grid) {
        int islands = 0;
        int rows = static_cast<int>(grid.size());
        int cols = static_cast<int>(grid[0].size());

        std::vector<std::pair<int, int>> st = {};
        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                if (grid[i][j] == '0') continue;
                islands++;
                grid[i][j] = '0';
                st.push_back({i, j});
                while (!st.empty()) {
                    auto [cur_i, cur_j] = st.back();
                    st.pop_back();
                    for (int k = 0; k < 4; k++) {
                        int new_i = DR[k] + cur_i;
                        int new_j = DC[k] + cur_j;
                        if (new_i >= 0 && new_i < rows && new_j >= 0 && new_j < cols) {
                            if (grid[new_i][new_j] == '1') {
                                grid[new_i][new_j] = '0';
                                st.push_back({new_i, new_j});
                            }
                        }
                    }
                }
            }
        }

        return islands;
    }
};
