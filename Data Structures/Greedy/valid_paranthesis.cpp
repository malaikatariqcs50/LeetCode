//Last Solved on: 6 Dec, 2026, Sunday
//Last Solved in: 20 mins

class Solution {
public:
    bool checkValidString(string s) {
        int low = 0;
        int high = 0;

        for(char c : s){
            if(c == '('){
                low++;
                high++;
            }
            else if(c == ')'){
                low--;
                high--;
            }
            else{
                low--;
                high++;
            }
            if(high < 0){
                return false;
            }
            low = max(low, 0);
        }
        return low == 0;
    }
};

//Low and High are ranges of unmatched (
//If we encounter (, increase both, if we get ), decrease both
//If we get *, decrease low and increase high, i.e we can get one more unmatched ( or match a )
