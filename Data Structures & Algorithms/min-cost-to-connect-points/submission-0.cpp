class DSU{
public:
    vector<int> Parent, Size;

    DSU(int n): Parent(n+1), Size(n+1, 1){
        // initialization, set all the parent to itself
        for(int i=0; i<=n; ++i){
            Parent[i] = i;
        }
    }

    int find(int node){
        if(Parent[node] != node){
            Parent[node] = find(Parent[node]);
        }
        return Parent[node];
    }

    bool unionSets(int u, int v){
        int pu = find(u), pv = find(v);
        // if parent are the same, return false
        if(pu == pv) return false;

        // Make sure that pu size is always larger than pz
        if( Size[pu] < Size[pv] ) swap(pu, pv);
        // update pu size, since we modify the pv parent to pu
        Size[pu] += Size[pv];
        Parent[pv] = pu;
        return true;
    }
};

class Solution {
public:
    int minCostConnectPoints(vector<vector<int>>& points) {
        int n = points.size();
        DSU dsu(n);
        vector<tuple<int, int, int>> edges;

        for(int i=0; i<n; ++i){
            for(int j=i+1; j<n; ++j){
                int dist = abs(points[i][0] - points[j][0]) + 
                            abs(points[i][1] - points[j][1]);
                edges.push_back({dist, i, j});
            }
        }
        sort(edges.begin(), edges.end());
        int res = 0;
        
        for(auto & [dist, u, v] : edges){
            if(dsu.unionSets(u,v)){
                res += dist;
            }
        }
        return res;
    }
};
