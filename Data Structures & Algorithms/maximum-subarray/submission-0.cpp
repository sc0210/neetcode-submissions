class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int maxSum = nums[0];
        int curSum = 0;

        for(const int& val : nums){
            curSum = max(curSum, 0) + val;
            maxSum = max(maxSum, curSum);
            cout << "curSum=" << curSum << endl;
        }
        return maxSum;
    }
};
