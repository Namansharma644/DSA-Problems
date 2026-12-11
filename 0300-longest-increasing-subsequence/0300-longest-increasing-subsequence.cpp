class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        int n=nums.size();
        vector<int>dp(n,1);
        vector<int>hash(n);
        int maxi=0;
        int lastIndx=-1;

        for(int i=0; i<n; i++)
        {
            hash[i]=i;
            for(int j=0; j<i; j++)
            {
                if(nums[i]>nums[j] && 1+dp[j]>dp[i])
                {
                    dp[i]=1+dp[j];
                    hash[i]=j;
                }
            }

            if(dp[i]>maxi)
            {
                maxi=dp[i];
                lastIndx=i;
            }
        }

        vector<int>temp;
        while(true)
        {
            temp.push_back(nums[lastIndx]);
            if(lastIndx==hash[lastIndx])
            {
                break;
            }
            lastIndx=hash[lastIndx];
        }
        reverse(temp.begin(),temp.end());
        for(auto &a : temp)
        {
            cout<<a<<" ";
        }
        return maxi;
    }
};