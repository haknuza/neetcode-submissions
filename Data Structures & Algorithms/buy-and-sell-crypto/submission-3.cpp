class Solution {
public:
    int maxProfit(vector<int>& prices)
    {
        int sellPrice = prices[prices.size()-1];
        int buyPrice = INT_MAX;
        int profit = 0;
        for (int i = prices.size()-1; i >0; i--)
        {
            sellPrice = std::max(prices[i], sellPrice);
            buyPrice = prices[i-1];
            profit = std::max (profit, sellPrice - buyPrice);
        }
        return profit;
    }
};
