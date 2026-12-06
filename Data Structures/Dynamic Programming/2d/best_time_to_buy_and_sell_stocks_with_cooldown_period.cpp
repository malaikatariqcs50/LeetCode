//Last Solved on: 6 Dec, 2026, Sunday
//Last Solved in: 40 mins

class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int hold = -prices[0];
        int sold = 0;
        int cooldown = 0;

        for(int i=0; i<prices.size(); i++){
            int prevHold = hold;
            int prevSold = sold;
            int prevCooldown = cooldown;

            hold = max(prevHold, cooldown-prices[i]);
            sold = prevHold = prices[i];
            cooldown = max(prevCooldown, prevSold);
        }
        return max(sold, cooldown);
    }
};

//Hold = hold the same thing again (prevHold) or use the coolDowned one to get a higher profit
//Sold = To sell something, you must hold something (prevHold in negative)
//Cooldown = yesterday was cd, use cooldown again or if yesterday we sold, than that becomes our new cooldown