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
        vector<vector<double>>dp(n,vector<double>(k+1,-1));
        return helper(0,k,nums,dp);
    }
};