class Solution {
public:
    int maxProfit(vector<int>& prices) {
      int n=prices.size();
      vector<vector<int>>dp(n+1,vector<int>(5,0));

      for(int i=n-1; i>=0; i--)
      {
        for(int transaction=0; transaction <= 3; transaction++)
        {
            int profit=0;
            if(transaction%2==0)
            {
                profit=max(-prices[i]+dp[i+1][transaction+1],dp[i+1][transaction]);
            }
            else
            {
                profit=max(prices[i]+dp[i+1][transaction+1],dp[i+1][transaction]);
            }

            dp[i][transaction]=profit;
        }
      }

      return dp[0][0];
    }
};