class Solution {
private:
bool isPalindrome(string& s, int left, int right){
    while(left < right){
        if(s[left] != s[right]){
            return false;
        }
        left++;
        right--;
    }
    return true;
}

void dfs(int start, vector<vector<string>>& res, vector<string>& cur, string& s){
    if(start == s.length()){
        res.push_back(cur);
        return;
    }
    
    for(int i=start; i < s.length(); i++){
        if(isPalindrome(s, start, i)){
            cur.push_back(s.substr(start, i - start + 1));
            dfs(i + 1, res, cur, s);
            cur.pop_back();
        }
    }
}
public:
    vector<vector<string>> partition(string s) {
        vector<vector<string>> res;
        vector<string> cur;
        dfs(0, res, cur, s);
        return res;
    }
};