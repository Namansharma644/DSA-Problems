class Solution {
public:
    int helper(int i,int k,vector<int>& arr,vector<int>&dp)
    {
        int n=arr.size();
        if(i==n) return 0;
        if(dp[i]!=-1) return dp[i];

        int len=0;
        int maxi=INT_MIN;
        long long maxAns=INT_MIN;

        for(int j=i; j<min(n,i+k); j++)
        {
            len++;
            maxi=max(maxi,arr[j]);

            long long cost=(maxi*len)+helper(j+1,k,arr,dp);
            maxAns=max(maxAns,cost);
        }

        return dp[i]=maxAns;
    }
    int maxSumAfterPartitioning(vector<int>& arr, int k) {
        int n=arr.size();
        vector<int>dp(n+1,0);

        for(int i=n-1; i>=0; i--)
        {
             int len=0;
            int maxi=INT_MIN;
            long long maxAns=INT_MIN;

            for(int j=i; j<min(n,i+k); j++)
            {
                len++;
                maxi=max(maxi,arr[j]);

                long long cost=(maxi*len)+dp[j+1];
                maxAns=max(maxAns,cost);
            }

            dp[i]=maxAns;
        }
        return dp[0];
    }
};