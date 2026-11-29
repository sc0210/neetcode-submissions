class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> count;
        for(int num: nums){
            count[num]++;
        }

        // std::vector<pair<int, int>> arr;
        // for(const auto& p : count){
        //     arr.push_back({p.second, p.first});
        // }
        // std::sort(arr.rbegin(), arr.rend());

        // std::vector<int> res;
        // for(int i=0; i<k; ++i){
        //     res.push_back(arr[i].second);
        // }
        // return res;

        
        // priotiry queue
        // using u = std::pair<int, int>;
        // std::priority_queue<u, std::vector<u>, greater<u>> heap;
        // for(auto& entry:count){
        //     heap.push({entry.second, entry.first});
        //     if(heap.size()>k) heap.pop();
        // }

        // std::vector<int> res;
        // for(int i=0; i <k; i++){
        //     res.push_back(heap.top().second);
        //     heap.pop();
        // }
        // return res;
        vector<vector<int>> freq(nums.size() +1);
        for(const auto& entry : count){
            freq[entry.second].push_back(entry.first);
        }

        vector<int> res;
        for(int i=freq.size()-1; i>0; i--){
            for(int n : freq[i]){
                res.push_back(n);
                if(res.size()==k) return res;
            }
        }
        return res;
    }
};
