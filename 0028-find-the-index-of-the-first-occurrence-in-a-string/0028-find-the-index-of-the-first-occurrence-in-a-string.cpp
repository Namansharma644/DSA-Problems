class Solution {
public:
    void computeLPS(string &needle,vector<int>&LPS)
    {
        int m=needle.size();
        int i=1;
        int length=0;
        LPS[0]=0;

        while(i<m)
        {
           if(needle[i]==needle[length])
           {
              length++;
              LPS[i]=length;
              i++;
           }
           else
           {
             if(length!=0)
             {
                length=LPS[length-1];
             }
             else
             {
                LPS[i]=0;
                i++;
             }
           }
        }
    }
    int strStr(string haystack, string needle) {
        int n=haystack.size();
        int m=needle.size();

        vector<int>LPS(m,0);
        computeLPS(needle,LPS);
        int i=0;
        int j=0;

        while(i<n)
        {
            if(haystack[i]==needle[j])
            {
                i++;
                j++;
            }

            if(j==m)
            {
                return i-j;
            }
            else if(haystack[i]!=needle[j])
            {
                if(j!=0)
                {
                    j=LPS[j-1];
                }
                else
                {
                    i++;
                }
            }
        }

        return -1;
    }
};