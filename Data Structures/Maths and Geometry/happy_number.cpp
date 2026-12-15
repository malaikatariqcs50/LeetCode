//Last Solved on: 13 Dec, 2026, Sunday
//Last Solved in: 20 mins

class Solution {
private:
    int square(int num){
        int res = 0;

        while(num > 0){
            int d = num%10;
            num/=10;
            res = res + (d * d);
        }
        return res;
    }

public:
    bool isHappy(int n) {
        int fast = n;
        int slow = n;

        do{
            slow = square(slow);
            fast = square(square(fast));
        } while(slow != fast);

        return slow == 1;
    }
};