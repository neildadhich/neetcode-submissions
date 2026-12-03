class Solution {
public:

    static constexpr std::array<int, 4> rc = {-1, 0, 1, 0};
    static constexpr std::array<int, 4> cc = {0, -1, 0, 1};

    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        const int R = static_cast<int>(heights.size());
        const int C = static_cast<int>(heights[0].size());
        vector<vector<char>> pac(R, vector<char>(C, 0));
        vector<vector<char>> atl(R, vector<char>(C, 0));
        std::queue<std::pair<int, int>> pacq;
        std::queue<std::pair<int, int>> atlq;
        for (int i = 0; i < C; i++) {
            pac[0][i] = 1;
            pacq.push({0,i});
            atl[R - 1][i] = 1;
            atlq.push({R - 1, i});
        }

        for (int i = 0; i < R; i++) {
            if (i != 0) {
                pac[i][0] = 1;
                pacq.push({i, 0});
            }
            
            if (i != R - 1) {
                atl[i][C - 1] = 1;
                atlq.push({i, C - 1});
            }
            
        }

        search(pacq, pac, R, C, heights);
        search(atlq, atl, R, C, heights);

        std::vector<vector<int>> output; 
        for (int i = 0; i < R; i ++) {
            for (int j = 0; j < C; j++) {
                if (pac[i][j] == 1 && atl[i][j] == 1) {
                    output.push_back(std::vector<int>{i, j});
                }
            }
        }

        return output;


        
        
    }

    void search(std::queue<std::pair<int, int>>& q, std::vector<vector<char>>& cmap, int R, int C, vector<vector<int>>& heights) {
        while (!q.empty()) {
            auto [cur_r, cur_c] = q.front();
            q.pop();
            for (int k = 0; k < 4; k++) {
                int new_r = cur_r + rc[k];
                int new_c = cur_c + cc[k];
                if (new_r < 0 || new_r >= R || new_c < 0 || new_c >= C || heights[new_r][new_c] < heights[cur_r][cur_c] || cmap[new_r][new_c] == 1) continue;
                cmap[new_r][new_c] = 1; 
                q.push({new_r, new_c});
            }
        }
    }


};
