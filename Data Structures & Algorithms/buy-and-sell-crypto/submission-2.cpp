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
            cout << sellPrice << " sell" << endl;
            buyPrice = prices[i-1];
            cout << buyPrice << " buy" << endl;
            profit = std::max (profit, sellPrice - buyPrice);
            cout << profit << " ptofit" << endl;
        }
        return profit;
    }
};
