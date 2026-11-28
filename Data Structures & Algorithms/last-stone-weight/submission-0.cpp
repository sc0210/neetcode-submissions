class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        priority_queue<int> pq(stones.begin(), stones.end());
        
        while(!pq.empty()){
            int e1 = pq.top(); pq.pop();
            if(pq.empty()) return e1;
            int e2 = pq.top(); pq.pop();

            if(e1==e2) continue;
            else if(e1>e2) pq.push(e1-e2);
        }
        return 0;
    }
};
