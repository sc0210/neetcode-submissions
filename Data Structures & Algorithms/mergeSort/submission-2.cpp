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
        if (st>=en) return;
        int m = st + (en-st)/2;
        helper(pairs, st, m);
        helper(pairs, m+1, en);
        merge(pairs, st, m, en);
    }

    void merge(vector<Pair>& pairs, int st, int m, int en){
        vector<Pair> L(pairs.begin()+st, pairs.begin()+m+1);
        vector<Pair> R(pairs.begin()+m+1, pairs.begin()+en+1);
        
        int i=0,j=0,k=st;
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
    }
public:
    vector<Pair> mergeSort(vector<Pair>& pairs) {
        helper(pairs, 0, pairs.size()-1);
        return pairs;
    }

};
