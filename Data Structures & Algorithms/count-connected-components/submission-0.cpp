class Solution {
public:
    int countComponents(int n, vector<vector<int>>& edges) {
        unordered_map<int, vector<int>> adj(n);
        for(int i=0; i<edges.size(); i++){
            adj[edges[i][0]].push_back(edges[i][1]);
            adj[edges[i][1]].push_back(edges[i][0]);
        }

        unordered_set<int> visited;
        int cnt = 0;
        for(int i=0; i<n; i++){
            if(visited.count(i)) continue;
            else{
                cnt++;
                visited.insert(i);
                queue<int> q;
                q.push(i);
                while(!q.empty()){
                    int cur = q.front();
                    q.pop();
                    for(const int & val : adj[cur]){
                        if(visited.count(val)) continue;
                        visited.insert(val);
                        q.push(val);
                    }
                }
            }
        }
        return cnt;
    }
};
