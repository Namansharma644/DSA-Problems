class Solution {
public:
    double sum(int st,int end,vector<int>nums)
    {
        double sum=0;

        for(int i=st; i<=end; i++)
        {
            sum+=nums[i];
        }

        return sum;
    }
    double helper(int i,int k,vector<int>&nums,vector<vector<double>>&dp)
    {
        int n=nums.size();
        if(i==n && k==0) return 0;
        if(n-i < k) return -1e9;
        if(k==1)
        {
           return sum(i,n-1,nums)/((n-1)-i+1);
        }
        if(dp[i][k]!=-1) return dp[i][k];
      
        double maxi=INT_MIN;
        double len=0;

        for(int j=i; j<n; j++)
        {
            len++;
            double cost=sum(i,j,nums)/len+helper(j+1,k-1,nums,dp);
            maxi=max(maxi,cost);
        }

        return dp[i][k]=maxi;
    }
    double largestSumOfAverages(vector<int>& nums, int k) {
        int n=nums.size();
        vector<vector<double>>dp(n+1,vector<double>(k+1,0));

        for(int i=0; i<n; i++)
        {
            dp[i][1]= sum(i, n-1, nums) / (n-i);
        }

        for(int i=n-1; i>=0; i--)
        {
            for(int j=2; j<=k; j++)
            {
                double maxi=INT_MIN;
                double len=0;

                for(int f=i; f<n; f++)
                {
                    len++;
                    double cost=sum(i,f,nums)/len+dp[f+1][j-1];
                    maxi=max(maxi,cost);
                }

                dp[i][j]=maxi;
            }
        }

        return dp[0][k];
    }
};