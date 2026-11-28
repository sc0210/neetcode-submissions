class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        
        vector<int> prices(n, INT_MAX);
        prices[src]=0;

        for(int i=0; i<=k; i++){
            vector<int> tmpPrices = prices;

            for(const auto& flight : flights){
                int Src = flight[0];
                int Dst = flight[1];
                int p = flight[2];

                // not been discovered yet
                if(prices[Src]==INT_MAX) continue;

                // update the dist when is less cost
                if(prices[Src] + p < tmpPrices[Dst]){
                    tmpPrices[Dst] = prices[Src] + p;
                }
            }                
            prices = tmpPrices;

        }            
        return prices[dst] == INT_MAX ? -1 : prices[dst];

    }
};
