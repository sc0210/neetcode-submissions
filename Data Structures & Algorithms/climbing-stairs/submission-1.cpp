class Solution {
public:
    int climbStairs(int n) {
        if(n==1 || n==2) return n;
        int pre = 1;
        int cur = 2;

        // vector<int> dp(n+1,0);
        // dp[1] =1, dp[2] = 2;
        for(int i=3; i<n+1; i++){
            int tmp = cur;
            cur = cur + pre;
            pre = tmp;
            // dp[i] = dp[i-1] + dp[i-2];
        }
        return cur;
    }
};


/*
1 2 3 5

p c
  p c


*/
