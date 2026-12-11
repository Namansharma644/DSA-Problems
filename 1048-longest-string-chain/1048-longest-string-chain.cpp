class Solution {
public:
    bool compareString(string &s,string &t)
    {
        if(s.size()!=t.size()+1) return false;
        int i=0;
        int j=0;

        while(j<t.size() && i<s.size())
        {
            if(s[i]==t[j])
            {
                i++;
                j++;
            }
            else
            {
                i++;
            }
        }

        return j==t.size();
    }

    static bool compare(string &s1,string &s2)
    {
        return s1.size()<s2.size();
    }

    int longestStrChain(vector<string>& words) {
        int n=words.size();
        // if(n == 0) return 0;
        vector<int>dp(n,1);
        sort(words.begin(),words.end(),compare);
        int maxi=0;

        for(int i=0; i<n; i++)
        {
            for(int j=0; j<i; j++)
            {
                if(compareString(words[i],words[j]) && 1+dp[j]>dp[i])
                {
                    dp[i]=1+dp[j];
                }
            }
            if(dp[i]>maxi)
            {
                maxi=dp[i];
            }
        }

        return maxi;
    }
};