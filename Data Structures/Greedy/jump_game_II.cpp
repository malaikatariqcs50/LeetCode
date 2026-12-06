//Last Solved on: 6 Dec, 2026, Sunday
//Last Solved in: 30 mins

class Solution {
public:
    int jump(vector<int>& nums) {
        int end = 0;
        int farthest = 0;
        int jumps = 0;

        for(int i=0; i<nums.size() - 1; i++){
            farthest = max(farthest, i + nums[i]);

            if(i == end){
                jumps++;
                end = farthest;
            }
        }
        return jumps;
    }
};

//We trak the farthest we can reah with one jump
//When we reach that farthest/end, we add a jump and change our farthest to new max farthest