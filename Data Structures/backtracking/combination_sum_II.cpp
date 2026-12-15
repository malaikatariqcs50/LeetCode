class Solution {
private:
    void dfs(int start, int total, int target, vector<int>& candidates,
             vector<vector<int>>& res, vector<int>& cur) {
        if (total == target) {
            res.push_back(cur);
            return;
        }

        for (int i = start; i < candidates.size(); i++) {
            if (total + candidates[i] > target) {
                break;
            }
            if (i > start && candidates[i] == candidates[i - 1]) {
                continue;
            }
            cur.push_back(candidates[i]);
            dfs(i + 1, total + candidates[i], target, candidates, res, cur);
            cur.pop_back();
        }
    }

public:
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(), candidates.end());
        vector<vector<int>> res;
        vector<int> cur;
        dfs(0, 0, target, candidates, res, cur);
        return res;
    }
};