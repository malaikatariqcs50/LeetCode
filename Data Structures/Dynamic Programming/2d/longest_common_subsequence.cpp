//Last Solved on: 6 Dec, 2026
//Last Solved in: 10 mins

class Solution {
public:
    int longestCommonSubsequence(string text1, string text2) {
        int rows = text1.length();
        int cols = text2.length();
        
        vector<vector<int>> dp(rows+1, vector<int>(cols+1, 0));
        
        for(int i=rows-1; i >= 0; i--){
            for(int j=cols-1; j>=0; j--){
                if(text1[i] == text2[j]){
                    dp[i][j] = 1 + dp[i+1][j+1];
                }else{
                    dp[i][j] = max(dp[i][j+1], dp[i+1][j]);
                }
            }
        
    }
    return dp[0][0];
    }
};