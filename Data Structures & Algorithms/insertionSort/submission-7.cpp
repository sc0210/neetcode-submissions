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
        if(pairs.empty()) return {};
        vector<vector<Pair>> res = {pairs};

        for(int i=1; i<pairs.size(); i++){
            Pair inserted_val = pairs[i];
            int j=i-1;
            while(j>=0 && pairs[j].key>inserted_val.key){
                pairs[j+1] = pairs[j];
                j--;
            }
            pairs[j+1] = inserted_val;
            res.push_back(pairs);
        }
        return res;
    }
};
