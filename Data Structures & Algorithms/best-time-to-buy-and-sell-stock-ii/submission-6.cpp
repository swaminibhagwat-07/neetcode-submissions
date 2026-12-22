class Solution {
public:
    int maxProfit(vector<int>& prices) {
        if(prices.empty()) return 0;
        int best_buy = prices[0];
        int maxProfit = 0;

        for(int i = 0; i < prices.size(); i++) {

            if(prices[i] > best_buy) {
                maxProfit += prices[i] - best_buy;
            }

            best_buy =  prices[i];
        }

        return maxProfit;
    }
};