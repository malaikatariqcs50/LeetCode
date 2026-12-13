//Last Solved on: 13 Dec, 2026, Sunday
//Last Solved in: 40 minutes

class Solution {
public:
    bool isMatch(string s, string p) {
        int n = s.length();
        int m = p.length();

        vector<vector<bool>> dp(n+1, vector<bool>(m+1, false));
        dp[0][0] = true;

        //Nothing from s, a* from j, can give "", so it matches
        for(int j=2; j<=m; j++){
            if(p[j-1] == '*')
                dp[0][j] = dp[0][j-2];
        }

        for(int i=1; i<=n; i++){
            for(int j=1; j<=m; j++){
                
                if(p[j-1] == '*'){

                    //Take 0 occurrences of ch before *
                    dp[i][j] = dp[i][j-2];

                    //Take one or more occurrences
                    if(p[j-2] == '.' || s[i-1] == p[j-2]){
                        dp[i][j] = dp[i][j] || dp[i-1][j]; //Take the boolean skipping current *
                    }
                }
                else{
                    if(p[j-1] == '.' || p[j-1] == s[i-1]){
                        dp[i][j] = dp[i-1][j-1]; //Check if previous expresion is being made
                    }
                }
            }
        }
        return dp[n][m];
    }
};