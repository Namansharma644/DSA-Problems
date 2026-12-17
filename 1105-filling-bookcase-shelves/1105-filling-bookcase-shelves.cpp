class Solution {
public:
    int helper(int i,vector<vector<int>>& books, int shelfWidth,vector<int>&dp){
        int n=books.size();
        if(i==n) return 0;
        if(dp[i]!=-1) return dp[i];

        int mini=1e9;
        int height=-1e9;
        int width=0;

        for(int j=i; j<n; j++)
        {
            width+=books[j][0];
            height=max(height,books[j][1]);

            if(width<=shelfWidth)
            {
                int cost=height+helper(j+1,books,shelfWidth,dp);
                mini=min(mini,cost);
            }
            else
            {
                break;
            }
        }

        return dp[i]=mini;
    }
    int minHeightShelves(vector<vector<int>>& books, int shelfWidth) {
        int n=books.size();
        vector<int>dp(n,-1);
        return helper(0,books,shelfWidth,dp);
    }
};