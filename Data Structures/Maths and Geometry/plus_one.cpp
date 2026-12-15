//Last Solved on: 13 Dec, 2026, Sunday
//Last Solved in: 10 mins

class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        int n = digits.size()-1;
        int carry = 0;

        if(digits[n] + 1 <= 9){
            digits[n] = digits[n]+1;
            return digits;
        }
        else{
            digits[n] = 0;
            carry = 1;
        }
        n--;

        while(carry && n >= 0){
            if(digits[n] + 1 == 10){
                digits[n] = 0;
            }
            else{
                digits[n] = digits[n] + carry;
                carry = 0;
            }
            n--;
        }
        if(carry > 0){
            digits.insert(digits.begin(), carry);
        }
        return digits;
    }
};