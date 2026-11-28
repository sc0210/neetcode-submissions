// Definition for a Pair
// class Pair {
// public:
//     int key;
//     string value;
//
//     Pair(int key, string value) : key(key), value(value) {}
// };
class Solution {
public:
    vector<vector<Pair>> insertionSort(vector<Pair>& pairs) {
        int N = pairs.size();
        vector<vector<Pair>> res;
        if(pairs.empty()) return res;

        res.push_back(pairs);

        for(int i=1; i<N; i++){
            Pair copy(pairs[i].key, pairs[i].value);
            int j = i-1;
            
            while(pairs[j].key>copy.key && j>=0){
                pairs[j+1] = pairs[j];
                j--;
            }
            pairs[j+1] = copy;
            res.push_back(pairs);
        }
        return res;
    }
};
