class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int maxP = 0;
        
        int l = 0, profit;
        for(int r= 1; r<prices.size(); r++){
            profit = prices[r] - prices[l];
            maxP = max(maxP, profit);
            
            // To buy at the low prices
            if (prices[r] < prices[l]){
                l = r;
            }
        }
        return maxP;
    }
};
