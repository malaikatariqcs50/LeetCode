class Solution {
private:
    void dfs(vector<bool>& used, vector<vector<int>>& res,
             vector<int>& cur, vector<int>& nums) {
        if (cur.size() == nums.size()) {
            res.push_back(cur);
            return;
        }

        for (int i = 0; i < nums.size(); i++) {
            if (used[i]) {
                continue;
            }
            cur.push_back(nums[i]);
            used[i] = true;
            dfs(used, res, cur, nums);
            cur.pop_back();
            used[i] = false;
        }
    }

public:
    vector<vector<int>> permute(vector<int>& nums) {
        vector<bool> used(nums.size(), false);
        vector<vector<int>> res;
        vector<int> cur;
        dfs(used, res, cur, nums);
        return res;
    }
};