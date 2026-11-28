// class DSU{
// public:
//     vector<int> Parent, Size;

//     DSU(int n): Parent(n+1), Size(n+1, 1){
//         // initialization, set all the parent to itself
//         for(int i=0; i<=n; ++i){
//             Parent[i] = i;
//         }
//     }

//     int find(int node){
//         if(Parent[node] != node){
//             Parent[node] = find(Parent[node]);
//         }
//         return Parent[node];
//     }

//     bool unionSets(int u, int v){
//         int pu = find(u), pv = find(v);
//         // if parent are the same, return false
//         if(pu == pv) return false;

//         // Make sure that pu size is always larger than pz
//         if( Size[pu] < Size[pv] ) swap(pu, pv);
//         // update pu size, since we modify the pv parent to pu
//         Size[pu] += Size[pv];
//         Parent[pv] = pu;
//         return true;
//     }
// };

// class Solution {
// public:
//     int minCostConnectPoints(vector<vector<int>>& points) {
//         int n = points.size();
//         DSU dsu(n);
//         vector<tuple<int, int, int>> edges;

//         for(int i=0; i<n; ++i){
//             for(int j=i+1; j<n; ++j){
//                 int dist = abs(points[i][0] - points[j][0]) + 
//                             abs(points[i][1] - points[j][1]);
//                 edges.push_back({dist, i, j});
//             }
//         }
//         sort(edges.begin(), edges.end());
//         int res = 0;
        
//         for(auto & [dist, u, v] : edges){
//             if(dsu.unionSets(u,v)){
//                 res += dist;
//             }
//         }
//         return res;
//     }
// };

class Solution {
    using pii = pair<int, int>;
public:
    int minCostConnectPoints(vector<vector<int>>& points) {
        int N = points.size();
        unordered_map<int, vector<pii>> adj;

        // 建圖：雙向邊 (曼哈頓距離)
        for (int i = 0; i < N; ++i) {
            int x1 = points[i][0];
            int y1 = points[i][1];
            for (int j = i + 1; j < N; ++j) {
                int x2 = points[j][0];
                int y2 = points[j][1];
                int dist = abs(x1 - x2) + abs(y1 - y2);
                adj[i].push_back({dist, j});
                adj[j].push_back({dist, i});
            }
        }

        int res = 0;
        unordered_set<int> visited;
        priority_queue<pii, vector<pii>, greater<pii>> minH;
        minH.push({0, 0});  // {cost, node index}

        while (visited.size() < N) {
            auto curr = minH.top();
            minH.pop();
            int cost = curr.first;   // ✅ 修正變數名稱：你寫的是 `cur`，應該是 `curr`
            int i = curr.second;

            if (visited.count(i)) continue;  // ✅ 拼錯成 visit.count

            res += cost;
            visited.insert(i);  // ✅ 拼錯成 visit

            for (const auto& nei : adj[i]) {
                int neiCost = nei.first;
                int neiIndex = nei.second;
                if (!visited.count(neiIndex)) {
                    minH.push({neiCost, neiIndex});
                }
            }
        }

        return res;
    }
};
