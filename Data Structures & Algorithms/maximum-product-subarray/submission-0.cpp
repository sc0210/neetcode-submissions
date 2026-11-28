class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int res = nums[0];
        int curMin = 1, curMax = 1;
        for(const int & val : nums){
            
            int tmp = curMax * val;
            curMax = max(max(curMax * val, curMin * val), val);
            curMin = min(min(tmp, curMin * val), val);
            res = max(res, curMax);
            cout << curMin << " " << curMax << endl;
        }
        return res;
    }
};
