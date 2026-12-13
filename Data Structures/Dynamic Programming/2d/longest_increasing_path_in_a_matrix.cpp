//Last Solved on: 12 dec, 2026, Sat
//Last Solved in: 20 minutes

class Solution {
    vector<vector<int>> dp;
    int n, m;

private:
    int dfs(vector<vector<int>>& matrix, int i, int j){
        if(dp[i][j] != 0){
            return dp[i][j];
        }

        dp[i][j] = 1;

        vector<int> dirs = {-1, 0, 1, 0, -1};
        
        for(int k=0; k<4; k++){
            int x = i + dirs[k];
            int y = j + dirs[k+1];

            if(x < 0 || y < 0 || x >= m || y >= n || matrix[x][y] <= matrix[i][j]){
                continue;
            }

            dp[i][j] = max(dp[i][j], 1 + dfs(matrix, x, y));
        }
        
        return dp[i][j];
    }

public:
    int longestIncreasingPath(vector<vector<int>>& matrix) {
        m = matrix.size();
        n = matrix[0].size();

        dp.assign(m, vector<int>(n, 0));
        int ans = 0;

        for(int i=0; i<m; i++){
            for(int j=0; j<n; j++){
                ans = max(ans, dfs(matrix, i, j));
            }
        }
        return ans;
    }
};