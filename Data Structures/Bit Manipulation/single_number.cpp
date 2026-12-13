//Last Solved on: 13 Dec, 2026, Sunday
//Last Solved in: 10 mins

class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int res = 0;

        for(int num: nums){
            res = res^num;
        }

        return res;
    }
};

//0^anything = anything
//anything^anything = 0
//a^b = a^b
//a^b^a = b