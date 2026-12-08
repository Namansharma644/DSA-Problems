class Solution {
public:
    int maxProfit(vector<int>& prices) {
      int n=prices.size();
      vector<int>prev(5,0);
      vector<int>curr(5,0);

      for(int i=n-1; i>=0; i--)
      {
        for(int transaction=0; transaction <= 3; transaction++)
        {
            int profit=0;
            if(transaction%2==0)
            {
                profit=max(-prices[i]+prev[transaction+1],prev[transaction]);
            }
            else
            {
                profit=max(prices[i]+prev[transaction+1],prev[transaction]);
            }

            curr[transaction]=profit;
        }
        prev=curr;
      }

      return prev[0];
    }
};