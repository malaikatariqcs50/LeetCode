//Last Solved on: 13 Dec, 2026, Sunday
//Last Solved in: 20 mins

class Solution {
public:
    int hammingWeight(int n) {
        int res = 0;

        while(n){
            n &= (n - 1);
            res++;
        }cou
        return res;
    }
};

//When using the n-1, One of the 1s are defnitely removed, giving 0 at that place in an and operation
//Keep removing 1s, and adding the count 