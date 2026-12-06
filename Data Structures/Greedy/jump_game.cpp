//Last Solved on: 6 Dec, 2026, Sunday
//Last Solved in: 20 mins

class Solution {
public:
    bool canJump(vector<int>& nums) {
        int goal = nums.size()-1;
        for(int i=nums.size()-2; i>=0; i--){
            if(i+nums[i] >= goal){
                goal = i;
            }
        }
        return goal == 0;
    }
};

//If we can reach the smallest/closest goal, we can also reach the far goal, or we dont care even if we can't