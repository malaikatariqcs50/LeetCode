class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int maxSubArray = 1;
        int minSubArray = 1;
        int maxProduct = *max_element(nums.begin(), nums.end());

        for (int i = 0; i < nums.size(); i++) {
            int num1 = maxSubArray * nums[i];
            int num2 = minSubArray * nums[i];
            maxSubArray = max({num1, num2, nums[i]});
            minSubArray = min({num1, num2, nums[i]});
            maxProduct = max(maxProduct, maxSubArray);
        }
        return maxProduct;
    }
};