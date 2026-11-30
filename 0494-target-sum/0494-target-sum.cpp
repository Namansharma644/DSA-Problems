class Solution {
public:
   int helper(int target,vector<int>&arr)
   {
      int n=arr.size();
      vector<int>prev(target+1,0);

       if(arr[0]==0)
       {
           prev[0]=2;
       }
       else
       {
          prev[0]=1;
       }

       if(arr[0]!=0 && arr[0]<=target) prev[arr[0]]=1;

       for(int i=1; i<n; i++)
       {
          vector<int>curr(target+1,0);
          for(int t=0; t<=target; t++)
          {
              int pick=0;

              if(arr[i]<=t) pick=prev[t-arr[i]];

              int notPick=prev[t];

              curr[t]=(pick+notPick);
          }
          prev=curr;
       }

       return prev[target];
   }
   int countPartitions(int n, int diff, vector<int>& arr) {
        int totalSum=0;

        for(int i=0; i<n; i++)
        {
            totalSum+=arr[i];
        }

        if((totalSum-diff) < 0 || (totalSum-diff) % 2) return 0;

        int target=(totalSum-diff)/2;

        return helper(target,arr);
    }
    int findTargetSumWays(vector<int>& nums, int target) {
        int n=nums.size();
        return countPartitions(nums.size(),target,nums);
    }
};