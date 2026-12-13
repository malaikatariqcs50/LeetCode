//Last Solved on: 13 Dec, 2026, Sunday
//Last Solved in: 15 mins

class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int res = nums.size();

        for(int i=0; i<nums.size(); i++){
            res = (res ^ i) ^ nums[i];
        }  
        return res;  
    }
};

//Take the xor of number itself and the index as well, because there will be indexes corresponding to numbers, then that will result in 0
//If there is no number that corresponds to an index, then only that number will stay in result