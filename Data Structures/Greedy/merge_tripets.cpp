//Last Solved on: 6 Dec, 2026, Sunday
//Last Solved in: 15 mins

class Solution {
public:
    bool mergeTriplets(vector<vector<int>>& triplets, vector<int>& target) {
        bool first = false;
        bool second = false;
        bool third = false;

        for(int i=0; i < triplets.size(); i++){
            vector<int> t = triplets[i];
            if(t[0] > target[0] || t[1] > target[1] || t[2] > target[2]){
                continue;
            }

            if(t[0] == target[0]) first = true;
            if(t[1] == target[1]) second = true;
            if(t[2] == target[2]) third = true;

            if(first && second && third){
                return true;
            }
        }
        return false;
    }
};

//If all of the triplets' values are greater than target's value, the boolean exps will never be true
//If all of the triplets' values meet the target value or < target's values, make the exps true for which they meet
//If all of them meet at some point, only then return true