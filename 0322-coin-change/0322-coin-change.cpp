class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {
        int n=coins.size();
        vector<int>prev(amount+1,0);

        for(int a=0; a<=amount; a++)
        {
            if(a % coins[0] == 0)
            {
                prev[a]=a / coins[0];
            }
            else
            {
                prev[a]=1e9;
            }
        }

        for(int i=1; i<n; i++)
        {
            vector<int>curr(amount+1,0);
            for(int a=0; a<=amount; a++)
            {
                int notPick=prev[a];
                int pick=1e9;
                if(coins[i]<=a) pick=1+curr[a-coins[i]];

                curr[a]=min(pick,notPick);
            }
            prev=curr;
        }

        if(prev[amount]==1e9) return -1;
        
        return prev[amount];
    }
};