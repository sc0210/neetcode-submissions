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
    void _mergesort(vector<Pair>& pairs, int l, int r ){
        if(l>=r) return;
        int m = l + (r-l)/2;

        _mergesort(pairs, l, m);
        _mergesort(pairs, m+1, r);
        merge(pairs, l, m, r);        
    };


    void merge(vector<Pair>& pairs, int l, int m, int r){
        vector<Pair> L(pairs.begin()+l, pairs.begin()+m+1);
        vector<Pair> R(pairs.begin()+m+1, pairs.begin()+r+1);

        int i=0, j=0, k=l;
        while(i<L.size() && j<R.size()){
            if(L[i].key <= R[j].key){
                pairs[k++] = L[i++];
            }else{
                pairs[k++] = R[j++];
            }
        }

        while(i<L.size()){
            pairs[k++] = L[i++];
        }
        while(j<R.size()){
            pairs[k++] = R[j++];
        }
        
    };


public:
    vector<Pair> mergeSort(vector<Pair>& pairs) {
        _mergesort(pairs, 0, pairs.size()-1);
        return pairs;
    }


};
