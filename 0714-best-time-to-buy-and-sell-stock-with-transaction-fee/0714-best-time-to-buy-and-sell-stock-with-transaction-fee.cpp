class Solution {
public:
    int maxProfit(vector<int>& prices, int fee) {
        if (prices.empty())
         return 0;
        int cash = 0;
        int hold = -prices[0];
        for (int price : prices) {
            int oldCash = cash;
            cash = max(cash, hold + price - fee);
            hold = max(hold, oldCash - price);
        }
        return cash;
    }
};