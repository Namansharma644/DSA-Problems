class Solution {
public:
    int maxProfit(vector<int>& prices, int fee) {
       int n=prices.size();
        int aheadBuyNot,aheadBuy;
        aheadBuyNot=0,aheadBuy=0;
        int currBuyNot,currBuy;

        for(int i=n-1; i>=0; i--)
        {
            currBuyNot=max(-fee-prices[i]+aheadBuy,aheadBuyNot);
            currBuy=max(prices[i]+aheadBuyNot,aheadBuy);

            aheadBuyNot=currBuyNot;
            aheadBuy=currBuy;   
        }

        return aheadBuyNot;
    }
};