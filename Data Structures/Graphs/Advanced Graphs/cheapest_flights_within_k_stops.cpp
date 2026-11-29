//Last Solved on: 29 NOv, 2026, Sunday
//Last Solved in: 45 mins

class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        vector<int> dist(n, INT_MAX);
        dist[src] = 0;

        for(int i=0; i<=k; i++){
            vector<int> temp = dist;

            for(auto& flight : flights){
                int u=flight[0];
                int v = flight[1];
                int price = flight[2];

                if(dist[u] != INT_MAX){
                    temp[v] = min(temp[v], dist[u] + price);
                }
            }
            dist = temp;
        }
        return dist[dst] == INT_MAX ? -1 : dist[dst];
    }
};

//Bellman Ford
//Have a distance array that will contain all the distances of flights using 1 stop only
//The next iteration will have the minimum distances using 2 stops and so on
//When the number of stops are finished, we can return distance of the destination