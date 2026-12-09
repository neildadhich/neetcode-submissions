class Solution {
public:
    static constexpr std::array<int, 4> rc = {-1, 0, 1, 0}, cc  = {0, -1, 0, 1};
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        constexpr char atl_con = 2, pac_con = 1; 
        const int R = static_cast<int>(heights.size());
        const int C = static_cast<int>(heights[0].size());
        std::vector<std::vector<char>> omap(R, std::vector<char>(C, 0));
        std::queue<std::pair<int, int>> pacq;
        std::queue<std::pair<int, int>> atlq;

        for (int i = 0; i < C; i++) {
            omap[0][i] |= pac_con;
            pacq.push({0, i});
            omap[R - 1][i] |= atl_con;
            atlq.push({R - 1, i});
        };

        for (int i = 0; i < R; i++) {
            if (i != 0) {
                omap[i][0] |= pac_con;
                pacq.push({i, 0});
            };

            if (i != R - 1) {
                omap[i][C - 1] |= atl_con;
                atlq.push({i, C - 1});
            }
        }
        search(heights, pacq, omap, pac_con);
        search(heights, atlq, omap, atl_con);

        std::vector<vector<int>> output; 
        for (int i = 0; i < R; i++) {
            for (int j = 0; j < C; j++) {
                if (omap[i][j] == (atl_con | pac_con)) output.push_back(std::vector<int>{i, j});
            }
        }
        return output;

    }

    void search (vector<vector<int>>& heights, std::queue<std::pair<int, int>>& q, std::vector<std::vector<char>>& omap, char mark) {
        const int R = static_cast<int>(heights.size());
        const int C = static_cast<int>(heights[0].size());
        while (!q.empty()) {
            auto [cur_r, cur_c] = q.front();
            q.pop();
            for (int k = 0; k < 4; k++) {
                int new_c = cur_c + cc[k];
                int new_r = cur_r + rc[k];
                if (new_r < 0 || new_c < 0 || new_r >= R || new_c >= C || heights[new_r][new_c] < heights[cur_r][cur_c] || omap[new_r][new_c] & mark) continue;
                omap[new_r][new_c] |= mark;
                q.push({new_r, new_c});
            }
        }
    }
};