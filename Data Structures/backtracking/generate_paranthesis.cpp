class Solution {
private:
    void dfs(int open, int close, vector<string>& res, string& cur, int n){
        
        if(cur.length() == n*2){
            res.push_back(cur);
            return;
        }       
        
        if(open < n){
        cur.push_back('(');
        dfs(open+1, close, res, cur, n);
        cur.pop_back();
        }        
        if(close < open){                            
        cur.push_back(')');
        dfs(open, close+1, res, cur, n);        
        cur.pop_back();
         }     
    }
public:
    vector<string> generateParenthesis(int n) {
        vector<string> res;
        string cur = "";
        dfs(0, 0, res, cur, n);
        return res;
    }
};