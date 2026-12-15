class Solution {
private:
    //a a a a
    //dp[0][1] = true (a - a)
    //dp[1][2] = true (a - a)
    //start == end ? false? ok
    //start == end ? true ? dp[i+1][j-1] ? false? false : true
    int solve(int start, int end, string& s, vector<vector<bool>>& dp){
        if(start == end){
            dp[start][end] = true;
            return 0;
        }

        if(end - start == 1){
            if(s[start] == s[end]){
                dp[start][end] = true;
                return 1;
            }
            else{
                dp[start][end] = false;
                return 0;
            }
        }

        if(s[start] == s[end] && dp[start+1][end-1]){
            dp[start][end] = true;
            return 1;
        }
        else{
            dp[start][end] = false;
            return 0;
        }
    }
public:
    int countSubstrings(string s) {
        int count = s.size();
        vector<vector<bool>> dp(s.size(), vector<bool>(s.size(), false));
        for(int g=0; g<s.size(); g++){
            for(int i=0, j = g; j < s.size(); j++, i++){
                count += solve(i, j, s, dp);
            }
        }
        return count;
    }
};