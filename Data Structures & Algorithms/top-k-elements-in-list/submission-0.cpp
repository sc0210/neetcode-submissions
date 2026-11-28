// class Solution {
// public:
//     vector<int> topKFrequent(vector<int>& nums, int k) {
//         //  use hashtable to calculate all the amount's number
//         unordered_map<int,int> hp;
//         for(const &item: nums){
//             if(hp.find(item)!=hp.end()){
//                 hp[item]++;
//             }else{
//                 hp.insert({item,1});
//             }
//         }
//         vector<int> res;
//         for(int i=0; i<hp.size(); i++){
//             if(hp[i].second() >= k){
//                 res.push_back(i);
//             }
//         }
//         return res;
//     }
// };

class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> freqMap;
        for (int num : nums) {
            freqMap[num]++;
        }

        // Sort elements by frequency
        vector<pair<int, int>> freqVec(freqMap.begin(), freqMap.end());
        sort(freqVec.begin(), freqVec.end(), [](const pair<int, int>& a, const pair<int, int>& b) {
            return a.second > b.second; // Sort by descending frequency
        });

        vector<int> result;
        for (int i = 0; i < k; i++) {
            result.push_back(freqVec[i].first);
        }
        
        return result;
    }
};

