class Solution {
public:
    int singleNumber(vector<int>& nums) {
        unordered_map<int, int> hp;
        for(auto val : nums){
            if(hp.find(val)!=hp.end()) hp[val]++;
            else hp[val] = 1;
        }
        for(auto hpval:hp){
            if(hpval.second==1) return hpval.first;
        }

        // int res = 0;
        // for(auto val : nums){
        //     res ^= val;
        // }
        // return res;
    }
};
