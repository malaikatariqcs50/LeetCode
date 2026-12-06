//Last Solved on: 6 Dec, 2026, Sunday
//Last Solved in: 20 mins

class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int start = 0;
        int totalCost = 0;
        int totalGas = 0;
        int tank = 0;

        for(int i=0; i<gas.size(); i++){
            totalGas += gas[i];
            totalCost += cost[i];

            tank += gas[i] - cost[i];

            if(tank < 0){
                start = i+1;
                tank = 0;
            }
        }
        return totalGas >= totalCost ? start : -1;
    }
};

//If we cant reach i+1 station from i station, we change the start to i+1
//If the total gas available < total cost, we can't go a full circuit