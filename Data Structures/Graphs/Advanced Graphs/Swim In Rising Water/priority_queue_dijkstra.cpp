//Last Solved on: 28 Nov, 2026, Saturday
//Last Solved in: 45 mins

class Solution {
public:
    int swimInWater(vector<vector<int>>& grid) {
        priority_queue<
        tuple<int,int,int>,
        vector<tuple<int,int,int>>,
        greater<tuple<int,int,int>>
        > pq;

        int n = grid.size();
        pq.push({grid[0][0], 0, 0});
        int res = grid[0][0];
        vector<vector<int>> seen(n, vector<int>(n, 0));
        seen[0][0] = 1;

        vector<pair<int, int>> directions = {{0,1}, {1,0}, {0, -1}, {-1, 0}};

        while(!pq.empty()){
            auto [weight, i, j] = pq.top();
            pq.pop();
            
            res = max(res, weight);
            if(i == n-1 && j == n-1){
                return res;
            }

            for(auto& d: directions){
                int x = i + d.first;
                int y = j + d.second;

                if(x < 0 || y < 0 || x >= n || y >= n || seen[x][y]){
                    continue;
                }

                seen[x][y] = 1;
                pq.push({grid[x][y], x, y});
            }
        }
        return res;
    }
};

//Priority Queue: O(n^2 log n)
//Save the top left index and its elevation in the queue
//Traverse in all its directions and save the weights in pq
//PQ will give you the minimum elevation and path to traverse to get to goal
//Keep traversing until you reach the goal, return the max elevation you found in the path/way
//To not traverse the same path again, have a visited array