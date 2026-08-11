class Solution {
public:
    bool exist(vector<vector<char>>& board, string word) {
       vector<vector<bool>> seen(board.size(), vector<bool>(board[0].size(), false));
        auto retval = false;
        for (int i = 0; i < board.size(); i++) {
            for (int j = 0; j < board[0].size(); j++) {
                if (board[i][j] == word[0]) {
                    seen[i][j] = true;
                    helper(retval, seen, board, word, make_pair(i, j), 0);
                    seen[i][j] = false;
                    if (retval) {
                        return true;
                    }
                }
            }
        }
        return retval;
        
    }

    void helper(bool& retval, vector<vector<bool>>& seen, vector<vector<char>>& board, string& word, tuple<int, int> cur_pos, int word_index) {
        if (word_index == word.size() - 1) {
            retval = true;
            return;
        }
        
        auto[row, col] = cur_pos;
        auto next_word = word[word_index + 1];
        if (row - 1 >= 0 && board[row - 1][col] == next_word && seen[row - 1][col] == false) {
            seen[row - 1][col] = true;
            helper(retval, seen, board, word, make_pair(row - 1, col), word_index + 1);
            seen[row - 1][col] = false;
        }

        if (retval) {
            return;
        }

        if (row + 1 < board.size() && board[row + 1][col] == next_word && seen[row + 1][col] == false) {
            seen[row + 1][col] = true;
            helper(retval, seen, board, word, make_pair(row + 1, col), word_index + 1);
            seen[row + 1][col] = false;
        }

        if (retval) {
            return;
        }

        if (col + 1 < board[0].size() && board[row][col + 1] == next_word && seen[row][col + 1] == false) {
            seen[row][col + 1] = true;
            helper(retval, seen,  board, word, make_pair(row, col + 1), word_index + 1);
            seen[row][col + 1] = false;
        }

        if (retval) {
            return;
        }

        if (col - 1 >= 0 && board[row][col - 1] == next_word && seen[row][col - 1] == false) {
            seen[row][col - 1] = true;
            helper(retval, seen, board, word, make_pair(row, col - 1), word_index + 1);
            seen[row][col - 1] = false;
        }

        if (retval) {
            return;
        }


    }

    
};
