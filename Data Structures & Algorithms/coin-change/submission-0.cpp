class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {
        if(amount==0) return 0;

        int max_val = amount+1;
        vector<int> dp(amount+1, max_val);
        dp[0] = 0; //set initial value
        for(const int & val : coins){
            for(int i=val ; i<dp.size(); i++){
                dp[i] = min(dp[i], dp[i-val]+1);
            }
        }
        return dp[amount]==max_val ? -1 : dp[amount];
    }
};
