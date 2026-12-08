class Solution {
public:
    int helper(int i,int buy,int cap,vector<int>&prices, vector<vector<vector<int>>>&dp)
    {
        if(cap==0) return 0;
        if(i==prices.size()) return 0;
        if(dp[i][buy][cap]!=-1) return dp[i][buy][cap];
          
        int profit=0;
        if(buy)
        {
            profit=max(-prices[i]+helper(i+1,0,cap,prices,dp),helper(i+1,1,cap,prices,dp));
        } 
        else
        {
            profit=max(prices[i]+helper(i+1,1,cap-1,prices,dp),helper(i+1,0,cap,prices,dp));
        }

        return dp[i][buy][cap]=profit;
    }
    int maxProfit(int k, vector<int>& prices) {
        int n=prices.size();
        vector<vector<vector<int>>>dp(n,vector<vector<int>>(2,vector<int>(k+1,-1)));
        return helper(0,1,k,prices,dp);
    }
};