class Solution {
public:
    bool wordBreak(string s, vector<string>& wordDict) {
        vector<bool> dp(s.size()+1, false);
        dp[s.size()] = true;
        for(int i=s.size()-1; i >= 0; i--){
            for(int j=0; j<wordDict.size(); j++){
                string word = wordDict[j];
                int len = word.length();
                if(i + len <= s.size() && s.substr(i, len) == word && dp[i + len]){
                    dp[i] = true;
                    break;
                }
            }
        }
        return dp[0];
    }
};