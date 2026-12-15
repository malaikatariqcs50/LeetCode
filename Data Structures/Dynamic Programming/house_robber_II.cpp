class Solution {
private:
    int robRange(vector<int>& nums, int start, int end) {
        int prev = 0;
        int prev1 = 0;
        for (int i = start; i < end; i++) {
            int current = max(nums[i] + prev1, prev);
            prev1 = prev;
            prev = current;
        }
        return prev;
    }

public:
    int rob(vector<int>& nums) {
        if(nums.size() == 1){
            return nums[0];
        }
        int case1 = robRange(nums, 0, nums.size() - 1);
        int case2 = robRange(nums, 1, nums.size());
        return max(case1, case2);
    }
};