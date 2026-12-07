class Solution {
public:
    int helper(int i,int j,string &s,string &t,vector<vector<int>>&dp)
    {
        if(i<0) return j+1;
        if(j<0) return i+1;
        if(dp[i][j]!=-1) return dp[i][j];

        if(s[i]==t[j])
        {
            return dp[i][j]=helper(i-1,j-1,s,t,dp);
        }

        return dp[i][j]=1+min(helper(i-1,j,s,t,dp),min(helper(i,j-1,s,t,dp),helper(i-1,j-1,s,t,dp)));
    }
    int minDistance(string word1, string word2) {
        int n=word1.size();
        int m=word2.size();
        vector<vector<int>>dp(n+1,vector<int>(m+1,-1));
        return helper(n-1,m-1,word1,word2,dp);
    }
};