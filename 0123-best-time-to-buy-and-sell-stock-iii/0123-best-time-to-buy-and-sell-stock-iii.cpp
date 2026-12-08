class Solution {
public:
    int helper(int i,int transaction,vector<int>&prices,vector<vector<int>>&dp)
    {
        if(transaction==4) return 0;
        if(i==prices.size()) return 0;
        if(dp[i][transaction]!=-1) return dp[i][transaction];

        int profit=0;
        if(transaction%2==0)
        {
            profit=max(-prices[i]+helper(i+1,transaction+1,prices,dp),helper(i+1,transaction,prices,dp));
        }
        else
        {
            profit=max(prices[i]+helper(i+1,transaction+1,prices,dp),helper(i+1,transaction,prices,dp));
        }

        return dp[i][transaction]=profit;
    }
    int maxProfit(vector<int>& prices) {
      vector<vector<int>>dp(prices.size(),vector<int>(4,-1));
      return helper(0,0,prices,dp);
    }
};