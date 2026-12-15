class Solution {
public:
    string longestPalindrome(string s) {
        vector<vector<bool>> dp(s.size(), vector<bool>(s.size(), false));
        for(int i=0; i < s.size(); i++){
            dp[i][i] = true;
        }
        
        int start = 0;
        int maxLength = 1;
        
        for(int g=0; g < s.size(); g++){
            for(int i=0, j=g; j<s.size(); j++, i++){
                if(g == 0) continue;
                if(j-i == 1){
                    if(s[i] == s[j]){
                        dp[i][j] = true;
                        
                    }else{
                        dp[i][j] = false;
                    }
                }
                else {
                    
                if(s[i] == s[j] && dp[i+1][j-1]){
                    dp[i][j] = true;
                }
                else{
                    dp[i][j] = false;
                }
                }
                if(dp[i][j]){
                    
                    if(j-i+1 > maxLength){
                        start = i;
                    
                    maxLength = j-i + 1;
                    }
                }
            }
        }
        return s.substr(start, maxLength);
    }
};