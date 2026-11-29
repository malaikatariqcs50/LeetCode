class Solution {
    vector<int> parent, rank;

private:
    int find(int x){
        if(parent[x] != x){
            parent[x] = find(parent[x]);
        }

        return parent[x];
    }

    bool unite(int u, int v){
        int pu = find(u);
        int pv = find(v);

        if(pu == pv){
            return false;
        }

        if(rank[pu] < rank[pv]){
            swap(pu, pv);
        }

        parent[pv] = pu;

        if(rank[pu] == rank[pv]){
            rank[pu]++;
        }

        return true;
    }

public:
    int minCostConnectPoints(vector<vector<int>>& points) {
        vector<tuple<int,int,int>> edges;

        int n = points.size();
        parent.resize(n);
        rank.assign(n, 0);
        iota(parent.begin(), parent.end(), 0);

        for(int i=0; i<n-1;i++){
            for(int j=i+1; j<n; j++){
                int weight = abs(points[i][0] - points[j][0]) + abs(points[i][1] - points[j][1]);

                edges.push_back({weight, i, j});
            }
        }

        sort(edges.begin(), edges.end());

        int min_cost = 0;
        int edges_used = 0;

        for(int i=0; i<edges.size(); i++){
            auto& [wt, u, v] = edges[i];

            if(unite(u, v)){
                min_cost += wt;
                edges_used++;
            }

            if(edges_used == n-1){
                break;
            }
        }
        return min_cost;
    }
};