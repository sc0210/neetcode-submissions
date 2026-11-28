class Solution {
public:
    // vector<int> dp;

    // int rob(vector<int>& nums) {
    //     dp.assign(nums.size(), -1);
    //     return dfs(nums, 0);
    // }

    // int dfs(vector<int>& nums, int i){
    //     if(i >= nums.size()) return 0;

    //     if(dp[i] != -1) return dp[i];

    //     dp[i] = max(dfs(nums, i+1), nums[i]+dfs(nums,i+2));

    //     return dp[i];
    // }
    int rob(vector<int>& nums){
        if(nums.empty()) return 0;
        if(nums.size() == 1) return nums[0];

        vector<int> dp(nums.size());
        dp[0] = nums[0];
        dp[1] = max(nums[0], nums[1]);

        for(int i=2; i<nums.size(); i++){
            dp[i] = max(nums[i]+dp[i-2], dp[i-1]);
        }
        return dp[nums.size()-1];
    }
};
