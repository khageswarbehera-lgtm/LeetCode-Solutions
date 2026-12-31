class Solution {
public:
    int maxProfit(vector<int>& prices) {
        if (prices.empty()) 
        return 0;
        int hold = -prices[0], sold = 0, rest = 0;
        for (int i = 1; i < (int)prices.size(); i++) {
            int oldHold = hold;
            int oldSold = sold;
            int oldRest = rest;
            hold = max(oldHold, oldRest - prices[i]);
            sold = oldHold + prices[i];
            rest = max(oldRest, oldSold);
        }
        return max(sold, rest);
    }
};