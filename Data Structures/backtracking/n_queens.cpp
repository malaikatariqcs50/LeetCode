class Solution {
private:
    void dfs(int row, vector<bool>& cols, vector<bool>& diag1,
             vector<bool>& diag2, int n, vector<vector<string>>& res,
             vector<string>& cur) {
        if (row == n) {
            res.push_back(cur);
            return;
        }

        for (int col = 0; col < n; col++) {
            if (cols[col] || diag1[row + col] || diag2[row - col + (n - 1)]) {
                continue;
            }
            string s(n, '.');
            s[col] = 'Q';
            cols[col] = true;
            diag1[row + col] = true;
            diag2[row - col + (n - 1)] = true;
            cur.push_back(s);
            dfs(row + 1, cols, diag1, diag2, n, res, cur);
            cur.pop_back();
            cols[col] = false;
            diag1[row + col] = false;
            diag2[row - col + (n - 1)] = false;
        }
    }

public:
    vector<vector<string>> solveNQueens(int n) {
        vector<bool> cols(n, false);
        vector<bool> diag1(n * 2 - 1, false);
        vector<bool> diag2(n * 2 - 1, false);
        vector<vector<string>> res;
        vector<string> cur;
        dfs(0, cols, diag1, diag2, n, res, cur);
        return res;
    }
};