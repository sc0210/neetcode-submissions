class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector<int> inDegree(numCourses,0);
        vector<vector<int>> adj(numCourses);

        for(auto & pre : prerequisites){
            int PreCourse = pre[1], NextCourse = pre[0];
            inDegree[PreCourse]++;
            adj[NextCourse].emplace_back(PreCourse);
        }

        queue<int> q;
        for(int i=0; i<numCourses; i++){
            if(inDegree[i] == 0) q.push(i);
        }

        int finish = 0;
        vector<int> output(numCourses);
        while(!q.empty()){
            int node = q.front(); q.pop();
            output[numCourses - finish - 1] = node;
            finish++;

            for(int nei : adj[node]){
                inDegree[nei]--;
                if(inDegree[nei]==0) q.push(nei);
            }
        }
        if(finish != numCourses) return {};
        return output;
    }
};
