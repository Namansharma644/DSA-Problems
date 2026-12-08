class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n=prices.size();
        int bestBuy=prices[0];
        int maxProfit=INT_MIN;

        for(int i=1; i<n; i++)
        {
            if((prices[i]-bestBuy)>=0){
                maxProfit=max(maxProfit,prices[i]-bestBuy);
            }

            bestBuy=min(bestBuy,prices[i]);
        }

        return maxProfit==INT_MIN ? 0 : maxProfit;
    }
};