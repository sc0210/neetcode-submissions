class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        vector<int> count(26,0);
        for(const char & task : tasks){
            count[task - 'A']++;
        }

        priority_queue<int> maxHeap;
        for(const int & cnt : count){
            if(cnt) maxHeap.push(cnt);
        }

        int time = 0;
        queue<pair<int, int>> q;
        while(!maxHeap.empty() || !q.empty()){
            time++;

            if(maxHeap.empty()) time = q.front().second;
            else{
                int cnt = maxHeap.top()-1;
                maxHeap.pop();
                if(cnt) q.push({cnt, time+n});
            }

            if(!q.empty() && q.front().second == time){
                maxHeap.push(q.front().first);
                q.pop();
            }
        }
        return time;
        
    }
};
