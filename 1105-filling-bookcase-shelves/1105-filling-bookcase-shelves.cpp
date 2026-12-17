class Solution {
public:
    int minHeightShelves(vector<vector<int>>& books, int shelfWidth) {
        int n=books.size();
        vector<int>dp(n+1,0);

        for(int i=n-1; i>=0; i--)
        {
            int mini=1e9;
            int height=-1e9;
            int width=0;

            for(int j=i; j<n; j++)
            {
                width+=books[j][0];
                height=max(height,books[j][1]);

                if(width<=shelfWidth)
                {
                    int cost=height+dp[j+1];
                    mini=min(mini,cost);
                }
                else
                {
                    break;
                }
            }

            dp[i]=mini;
        }

        return dp[0];
    }
};