class Solution {
public:
    int maxProfit(std::vector<int>& prices) {
        int buyPrice = prices[0];
        int profit = 0;

        for (auto& pr : prices) {
            if (buyPrice > pr) {
                buyPrice = pr;
            }
            profit = std::max(profit, pr - buyPrice);
        }
        return profit;
    }
};
