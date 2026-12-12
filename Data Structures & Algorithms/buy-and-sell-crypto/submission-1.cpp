class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int buyprice = prices[0];
        int i1 = 0;
        int profit = 0;
        for(int i=1; i<prices.size(); i++){
            profit = max(profit, prices[i]-buyprice);
            buyprice = min(buyprice, prices[i]);
        }
        return profit;
    }
};
