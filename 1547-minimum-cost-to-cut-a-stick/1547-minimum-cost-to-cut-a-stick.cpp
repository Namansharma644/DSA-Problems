class Solution {
public:
    int minCost(int n, vector<int>& cuts) {
        cuts.insert(cuts.begin(), 0);
        cuts.push_back(n);
        int c=cuts.size();
        sort(cuts.begin(),cuts.end());
        vector<vector<int>>dp(c,vector<int>(c,0));

        for(int i=c-2; i>=1; i--)
        {
            for(int j=i; j<=c-2; j++)
            {
                int mini=1e9;
                for(int k=i; k<=j; k++)
                {
                    int cost=cuts[j+1]-cuts[i-1]+dp[i][k-1]+dp[k+1][j];
                    mini=min(mini,cost);
                }
                dp[i][j]=mini;
            }
        }

        return dp[1][c-2];
    }
};