class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        // vector<int> res(nums.begin(), nums.end());
        // for(const int & val : nums){
        //     res.push_back(val);
        // }
        // return res;

        int n = nums.size();
        vector<int> res(2*n,0);
        for(int i=0; i<n; i++){
            res[i] = res[i+n] = nums[i];
        }
        return res;
    }
};