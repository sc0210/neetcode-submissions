class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int T = nums.size();
        int sum = T*(T+1)/2;
        for(auto val: nums){
            sum -= val;
        }
        return sum;
    }
};
