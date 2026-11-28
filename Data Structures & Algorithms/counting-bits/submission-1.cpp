class Solution {
public:
    vector<int> countBits(int n) {
        vector<int> res(n+1, 0);
        for(int idx=0; idx<n+1; idx++){
            res[idx] = __builtin_popcount(idx);
        }
        return res;
    }
};
