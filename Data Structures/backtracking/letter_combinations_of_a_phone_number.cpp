class Solution {
private:
    void dfs(int start, string& cur, vector<string>& res, string& digits, vector<string>& map){
        if(start == digits.length()){
            res.push_back(cur);
            return;
        }

        for(int i=0; i<map[(digits[start]) - '0'].length(); i++){
            cur.push_back(map[(digits[start] - '0')][i]);
            dfs(start+1, cur, res, digits, map);
            cur.pop_back();
        }
    }
public:
    vector<string> letterCombinations(string digits) {
        vector<string> map = {"", "", "abc", "def", "ghi", "jkl", "mno", "pqrs", "tuv", "wxyz"}; 
        vector<string> res;
        string cur;
        dfs(0, cur, res, digits, map);
        return res;   
    }
};