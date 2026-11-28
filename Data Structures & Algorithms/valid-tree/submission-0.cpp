class Solution {
public:
    bool validTree(int n, vector<vector<int>>& edges) {
        // To detect wether is a cycle in the graph

        if(edges.size()>n-1) return false;

        vector<vector<int>> adj(n);

        // create adjacent list for the edges
        for(const auto &edge : edges){
            // undirected graph, consider both side
            int SrcNode = edge[0], DstNode = edge[1];
            adj[SrcNode].emplace_back(DstNode);
            adj[DstNode].emplace_back(SrcNode);
        }

        // Traverse by DFS
        unordered_set<int> visited;
        if(!dfs(0 ,-1, visited, adj)) return false;

        return visited.size() == n;
    }

private:
    bool dfs(int node, int parent, unordered_set<int>& visit, vector<vector<int>>& adj){
        if(visit.count(node)) return false;

        visit.insert(node);
        for(int nei:adj[node]){
            if(nei == parent) continue;
            if(!dfs(nei, node, visit, adj)) return false;
        }
        return true;
    }

};
