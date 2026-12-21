//Last Solved in: 2 minutes

class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        unordered_map<int, bool> seen;

        for(int i=0; i<nums.size(); i++){
            if(seen.count(nums[i])){
                return true;
            }
            seen[nums[i]] = true;
        }
        return false;
    }
};