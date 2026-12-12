//Last Solved on: 12 Dec, 2026, Saturday
//Last Solved in: 45 minutes

class Solution {
public:
    bool isInterleave(string s1, string s2, string s3) {
        int m = s1.length();
        int n = s2.length();

        if(n + m != s3.length()){
            return false;
        }

        vector<vector<bool>> dp(m+1, vector<bool>(n+1, false));
        dp[0][0] = true;

        for(int i=0; i<=m; i++){
            for(int j=0; j<=n; j++){
                if(i > 0 && s1[i-1] == s3[i+j-1]){
                    dp[i][j] = dp[i][j] || dp[i-1][j];
                }

                if(j > 0 && s2[j-1] == s3[i+j-1]){
                    dp[i][j] = dp[i][j] || dp[i][j-1];
                }
            }
        }
        return dp[m][n];
    }
};

//dp[1][2] = take 1 ch from s1 and 2 chs from s2, if they make up combined length of both 1+2 = 3 of s3, dp[1][2] = true
//In the next iterations, take one ch either from s1 or s2