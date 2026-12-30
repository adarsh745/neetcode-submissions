class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n =s.size();
        int l=0,r=0,maxLen=0,len=0;
        vector<int>mpp(256,-1);
        while(r<n)
        {
            
            if(mpp[s[r]]!=-1)
            {
                // cout<<r<<endl;
                if(mpp[s[r]]>=l)
                {
                    l=mpp[s[r]]+1;
                }
            }
            mpp[s[r]] = r;

            len=r-l+1;
            maxLen=max(len , maxLen);
            r++;
        }

        return maxLen;
        
    }
};
