//Last Solved on: 13 Dec, 2026, Sunday
//Last Solved in: 35 minutes

class Solution {
public:
    int numDistinct(string s, string t) {
        int n = s.length();
        int m = t.length();

        vector<vector<unsigned int>> dp(n+1, vector<unsigned int>(m+1, 0));

        for(int i=0; i<=n; i++){
            dp[i][0] = 1;
        }

        for(int i=1; i<=n; i++){
            for(int j=1; j<=m; j++){
                if(s[i-1] == t[j-1]){
                    dp[i][j] = dp[i-1][j-1] + dp[i-1][j];
                }

                else{
                    dp[i][j] = dp[i-1][j];
                }
            }
        }
        return dp[n][m];
    }
};

//How many ways to form j chs of t from i chs of s
//Take one character from s and try to form the whole string ch by ch
//Take two chs from s, match the 2nd ch, if it matches, save the previous ways to form the string before it and save ways AND ignore 2nd ch from s, to form the string of t, using letters from s
//If chs dont match, ignore ch from s, to form the string of t using letters of s without using the current letter