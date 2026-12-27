class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        while(x < 70 && t-fastRate >= 0){
            t -= fastRate;
            x++;
        }

        while(x >= 70 && x < 100 && t-slowRate >= 0){
            t -= slowRate;
            x++;
        }
        return x;
    }
};

class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        if(x < 70){
            int levels = min(70-x, t/fastRate);
            x += levels;
            t -= levels * fastRate;
        }

        int levels = min(100-x, t/slowRate);
        x += levels;
        return x;
    }
};

// Q1. Maximum Reachable Level
// Solved
// Easy
// 3 pt.
// You are given four integers x, fastRate, slowRate, and t, where x is the current level and t is the total available time in minutes.

// Advancing from any level p to level p + 1 follows these rules:

// It takes fastRate minutes if p < 70.
// It takes slowRate minutes if p >= 70.
// A level is gained only after its full required time has elapsed.
// The level cannot exceed 100.
// Return the maximum level achievable within t minutes.

 

// Example 1:

// Input: x = 68, fastRate = 2, slowRate = 5, t = 9

// Output: 71

// Explanation:

// Advancing from level 68 to level 70 takes 2 + 2 = 4 minutes.
// Advancing from level 70 to level 71 takes another 5 minutes, bringing the total to 4 + 5 = 9 minutes.
// All 9 minutes are used, so no further level can be gained.
// Therefore, the maximum achievable level is 71.
// Example 2:

// Input: x = 70, fastRate = 2, slowRate = 5, t = 12

// Output: 72

// Explanation:

// Advancing from level 70 to level 71 takes 5 minutes.
// Advancing from level 71 to level 72 takes another 5 minutes, bringing the total to 5 + 5 = 10 minutes.
// The remaining 2 minutes are insufficient to reach level 73.
// Therefore, the maximum achievable level is 72.
 

// Constraints:

// 1 <= x <= 100
// 1 <= fastRate <= slowRate <= 100
// 1 <= t <= 1000