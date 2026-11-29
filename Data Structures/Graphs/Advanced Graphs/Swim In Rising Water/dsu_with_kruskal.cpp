//Last Solved on: 28 Nov, 2026, Saturday 
//Last Solved in: 30 minutes

class Solution {
    int n;
    vector<int> parent, rank;

private:
int to1D(int i, int j){
        return i*n+j;
    }
    
    int find(int x){
        if(parent[x] != x){
            parent[x] = find(parent[x]);
        }

        return parent[x];
    }

    void unite(int u, int v){
        int pu = find(u);
        int pv = find(v);

        if(pu == pv){
            return;
        }

        if(rank[pu] < rank[pv]){
            swap(pu, pv);
        }

        parent[pv] = pu;

        if(rank[pu] == rank[pv]){
            rank[pu]++;
        }
    }

public:
    int swimInWater(vector<vector<int>>& grid) {
        n = grid.size();
        if(n==1) return grid[0][0];
        vector<tuple<int,int,int>> edges;
        parent.resize(n*n);
        rank.assign(n*n, 0);
        iota(parent.begin(), parent.end(), 0);
        for(int i=0; i<n; i++){
            for(int j=0; j<n; j++){
                if(i < n-1){
                    int a = max(grid[i][j], grid[i+1][j]);
                    edges.push_back({a, to1D(i,j), to1D(i+1, j)});
                }

                if(j < n-1){
                    int a = max(grid[i][j], grid[i][j+1]);
                    edges.push_back({a, to1D(i,j), to1D(i, j+1)});
                }
            }
        }
        
        sort(edges.begin(), edges.end());

        for(auto& [weight, u, v]: edges){
            
            if(find(u) != find(v))
            unite(u, v);

            if(find(0) == find(n*n-1))
            return weight;
        }
        return 0;
    }
};

//Get all the edges and their weights
//Sort them according to their weights
//Add those edges (connect two vertices)
//Keep connecting until the first and last one are connected
//As soon as they are, return the current weight since they are already in increasing order, we will find the max weight yet