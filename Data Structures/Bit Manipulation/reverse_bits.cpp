//Last Solved on: 13 Dec, 2026, Sunday
//Last Solved in: 12 mins

class Solution {
public:
    int reverseBits(int n) {
        int res = 0;

        for(int i=0; i<32; i++){
            res = (res << 1) | (n & 1);
            n = n >> 1;
        }
        return res;
    }
};

//(n & 1) to get the right most bit of n, add it in result
//Shift n to the right to get the next bit
//Shift res to the left to make space for the next bit