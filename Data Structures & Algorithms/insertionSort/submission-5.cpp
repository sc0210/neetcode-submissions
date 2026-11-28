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
        vector<vector<Pair>> res;
        if(pairs.empty()) return res;
        res.push_back(pairs);
        int NUM = pairs.size();

        for(int idx=1; idx<NUM; idx++){
            int idy = idx-1;
            Pair temp = pairs[idx];

            while(idy>=0 && pairs[idy].key > temp.key){
                pairs[idy+1] = pairs[idy];
                // swap(pairs[idy+1], pairs[idy]);
                idy--;
            }
            pairs[idy+1] = temp;
            res.push_back(pairs);
        }
        return res;
    }
};


/*
4 3 2 1
y x

*/
