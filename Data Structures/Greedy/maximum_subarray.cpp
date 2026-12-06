//Last Solved on: 6 Dec, 2026, Sunday
//Last Solved in: 10 mins

class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int sum = 0;
        int maxSum = nums[0];

        for(int i=0; i < nums.size(); i++){
            sum = max(sum+nums[i], nums[i]);
            maxSum = max(maxSum, sum);
        }
        return maxSum;
    }
};

//Add the smaller number to window as well, it might become greater than the max