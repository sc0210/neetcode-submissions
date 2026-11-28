class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<int> indegree(numCourses, 0);
        vector<vector<int>> adj(numCourses);

        for(auto & item : prerequisites){
            int PreCourse = item[1], NextCourse = item[0]; 
            indegree[PreCourse]++;
            adj[NextCourse].push_back(PreCourse);
        }

        queue<int> q;
        for(int i=0; i<numCourses; i++){
            // when indegree is 0, represent no requre preCourses
            if(indegree[i] == 0) q.push(i);
        }

        int finish = 0;
        while(!q.empty()){
            // Get a course from finish preCourses
            int node = q.front(); q.pop();
            finish++;
            
            // update the course that take currCourse as PreCourse
            for(int preCourse : adj[node]){
                indegree[preCourse]--;
                // if all the preCourse is taken, then put into queue
                if (indegree[preCourse] == 0){
                    q.push(preCourse);
                }
            }
        }
        return finish == numCourses;
    }
};
