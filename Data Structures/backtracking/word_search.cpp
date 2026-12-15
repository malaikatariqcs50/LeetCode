class Solution {
private:
    bool dfs(int row, int col, int i, vector<vector<char>>& board, string& word) {
        if (i == word.length()) {
            return true;
        }
        if (row < 0 || col < 0 || col >= board[0].size() ||
            row >= board.size() || board[row][col] != word[i]) {
            return false;
        }

        char temp = board[row][col];
        board[row][col] = '#';
        bool res = dfs(row, col + 1, i + 1, board, word) ||
                   dfs(row, col - 1, i + 1, board, word) ||
                   dfs(row + 1, col, i + 1, board, word) ||
                   dfs(row - 1, col, i + 1, board, word);
        
        board[row][col] = temp;
        return res;
    }

public:
    bool exist(vector<vector<char>>& board, string word) {
        for (int i = 0; i < board.size(); i++) {
            for (int j = 0; j < board[i].size(); j++) {
                if (dfs(i, j, 0, board, word)) {
                    return true;
                }
            }
        }
        return false;
    }
};