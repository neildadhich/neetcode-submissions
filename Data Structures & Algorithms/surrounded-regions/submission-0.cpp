class Solution {
public:
    static constexpr std::array<int, 4> rc = {1, 0, -1, 0}, cc = {0, 1, 0, -1};
    void solve(vector<vector<char>>& board) {
        const int R = static_cast<int>(board.size());
        const int C = static_cast<int>(board[0].size());
        std::queue<std::pair<int, int>> q;
        for (int i = 0; i < C; i++) {
            if (board[0][i] == 'O') { 
                board[0][i] = 'P'; 
                q.push({0, i});
            }
            if (board[R - 1][i] == 'O') { 
                board[R - 1][i] = 'P'; 
                q.push({R - 1, i});
            }
        }

        for (int i = 1; i < R - 1; i++) {
            if (board[i][0] == 'O') {
                board[i][0]  = 'P';
                q.push({i, 0});
            }
            if (board[i][C - 1] == 'O') {
                board[i][C - 1]  = 'P';
                q.push({i, C - 1});
            }
        }

        while (!q.empty()) {
            auto [cur_i, cur_j] = q.front();
            q.pop();
            for (int i = 0; i < 4; i++) {
                int new_i = cur_i + rc[i];
                int new_j = cur_j + cc[i];
                if (new_i < 0 || new_j < 0 || new_i >= R || new_j >= C || board[new_i][new_j] != 'O') continue;
                board[new_i][new_j] = 'P';
                q.push({new_i, new_j});
            }
        }

        for (int i = 0; i < R; i++) {
            for (int j = 0; j < C; j++) {
                if (board[i][j] == 'P') {
                    board[i][j] = 'O';
                } else {
                    board[i][j] = 'X';
                }
            }
        }
        
    }
};