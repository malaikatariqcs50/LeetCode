//Last Solved on: 13 Dec, 2026, Sunday
//Last Solved in: 22 minutes

class Solution {
public:
    int minDistance(string word1, string word2) {
        int n = word1.length();
        int m = word2.length();

        vector<vector<int>> dp(n+1, vector<int>(m+1, 0));

        for(int i=0; i<=n; i++){
            dp[i][0] = i;
        }

        for(int j=0; j<=m; j++){
            dp[0][j] = j;
        }

        for(int i=1; i<=n; i++){
            for(int j=1; j<=m; j++){
                if(word1[i-1] == word2[j-1]){
                    dp[i][j] = dp[i-1][j-1];
                }
                else{
                    dp[i][j] = 1 + min(
                        {dp[i-1][j],
                        dp[i][j-1],
                        dp[i-1][j-1]}
                    );
                }
            }
        }
        return dp[n][m];
    }
};

//dp[i][0] = i, to create an empty string from i number of chs, you need to delete i chs, i.e i operations
//dp[0][j] = j, to create j number of chs from an empty string, you need to insert j chs
//When chs match, dp[i][j] = dp[i-1][j-1], there is no cost/op
//When they dont, one operation will be needed, AND min cost between replacing ch, inserting ch or deleting a ch from before