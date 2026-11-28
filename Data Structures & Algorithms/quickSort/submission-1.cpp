// Definition for a Pair
// class Pair {
// public:
//     int key;
//     string value;
//
//     Pair(int key, string value) : key(key), value(value) {}
// };
class Solution {
private:
    void helper(vector<Pair>& pairs, int st, int en){
        if(st >= en)return;
        
        Pair pivot = pairs[en];
        int left = st;

        for(int i=st; i<en; i++){
            if(pairs[i].key < pivot.key){
                swap(pairs[left], pairs[i]);
                left++;
            }
        }

        swap(pairs[left], pairs[en]);

        // pairs[en] = pairs[left];
        // pairs[left] = pivot;

        helper(pairs, st, left-1);
        helper(pairs, left+1, en);
    };

public:
    vector<Pair> quickSort(vector<Pair>& pairs) {
        helper(pairs, 0, pairs.size()-1);
        return pairs;
    }
};
