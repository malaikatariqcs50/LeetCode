class Solution {
public:
    int minCostConnectPoints(vector<vector<int>>& points) {
        int n = points.size();
        priority_queue<
        pair<int,int>,
        vector<pair<int,int>>,
        greater<pair<int,int>>
        > pq;
        
        pq.push({0,0});
        int min_cost = 0;
        vector<bool> visited(n, false);
        unordered_map<int, int> cache;
        
        while(!pq.empty()){
            auto [cost, u] = pq.top(); 
            pq.pop();
            
            if(visited[u]){
                continue;
            }
            visited[u] = true;
            min_cost += cost;
            
            for(int v = 0; v < n; v++){
                if(visited[v])
                   continue;
                   
                int dist = abs(points[v][0] - points[u][0]) + abs(points[v][1] - points[u][1]);
                
                if(!cache.count(v) || dist < cache[v]){
                    cache[v] = dist;
                    pq.push({dist, v});
                }
            }
        }
        return min_cost;
    }
};