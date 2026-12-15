class Solution {
private:
    void dfs(int start, vector<int>& cur, vector<vector<int>>& res, vector<int>& nums) {
        res.push_back(cur);
        
        for (int i = start; i < nums.size(); i++) {
            if(i >start && nums[i] == nums[i-1]){
                continue;
            }
            cur.push_back(nums[i]);
            dfs(i + 1, cur, res, nums);
            cur.pop_back();
        }
    }

public:
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        vector<vector<int>> res;
        vector<int> cur;
        sort(nums.begin(), nums.end());
        dfs(0, cur, res, nums);
        return res;
    }
};