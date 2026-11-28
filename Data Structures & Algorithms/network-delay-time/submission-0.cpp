class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        // Create adj edge list
        unordered_map<int, vector<pair<int, int>>> edges;
        for(const auto& time : times){
            int SrcNode = time[0];
            int DstNode = time[1];
            int Weight = time[2];
            // edges[time[0]].emplace_back(time[1], time[2]);
            edges[SrcNode].push_back({DstNode, Weight});
        }

        // Initialize a PQ to get minimal value in each step
        using T = pair<int, int>;
        priority_queue<T, vector<T>, greater<>> minHeap;
        // Insert the start node
        minHeap.push({0, k});

        set<int> visited;
        int t = 0;
        while(!minHeap.empty()){
            auto [w1, n1] = minHeap.top(); minHeap.pop();
            // skip the node that is visited
            if(visited.count(n1)) continue;

            // Non-visited node 
            visited.insert(n1);
            t = w1; // update the cost the node n1

            // N1 node adjacent nodes
            if(edges.count(n1)){
                for(const auto& next : edges[n1]){
                    auto [n2, w2] = next;
                    // if not visited, relax the path cost in PQ
                    if(!visited.count(n2)){
                        minHeap.push({w1+w2, n2});
                    }
                }
            }
        }

        return visited.size() == n ? t : -1;
    }
};
