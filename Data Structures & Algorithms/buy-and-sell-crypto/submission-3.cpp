/*

Ok so we're going to iterate over the prices array. We can store the previously calculate max profit at that point and compare that to the profit of the next point.

*/

class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int maxProfit = 0;
        int minBuy = 0;
        int sell = 1;

        for(int buy = 0; buy < prices.size()-1; ++buy){
            int curProfit = prices[sell] - prices[buy];
            int localMaxProfit = prices[sell] - prices[minBuy];

            if(prices[buy] < prices[minBuy]){
                minBuy = buy;
            }
                        
            maxProfit = std::max(maxProfit,std::max(curProfit,localMaxProfit));
            ++sell;
        }

        return maxProfit;

    }
};
