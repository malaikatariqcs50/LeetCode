//Last Solved on: 6 Dec, 2026, Sunday
//Last Solved in: 25 mins

class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {
        if(hand.size() % groupSize != 0){
            return false;
        }

        map<int, int> mp;
        for(int i=0; i<hand.size(); i++){
            mp[hand[i]]++;
        }

        while(!mp.empty()){
            int start = mp.begin()->first;

            for(int i=0; i<groupSize; i++){
                int card = start+i;

                if(mp.find(card) == mp.end()){
                    return false;
                }

                mp[card]--;

                if(mp[card] == 0){
                    mp.erase(card);
                }
            }
        }
        return true;
    }
};

//Add the frequencies of every card in a map (ordered)
//Start from the beginning of the map, there must be cards until groupsize, otherwise return false