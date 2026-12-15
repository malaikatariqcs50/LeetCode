//Last Solved on: 13 Dec, 2026, Sunday
//Last Solved in: 20 mins

class Solution {
public:
    int getSum(int a, int b) {
        int c;

        while(b != 0){
            c = a & b;
            a = a ^ b;
            b = c << 1;
        }

        return a;
    }
};

//Take XOR of two numbers, but xor doesnt work fully with carries
//Carry is only generated when both are one, so AND them, if it gives 1 (that means both were 1)
//But carry has to be shifted left to get to the next position
//So, AND the numbers to get carry, left shift it, then xor them