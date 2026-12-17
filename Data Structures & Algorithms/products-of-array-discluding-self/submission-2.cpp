class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n =nums.size();
        // vector<int> pref(n,1);
        // vector<int> sufix(n,1);
        
        vector<int>ans(n,1);

        for(int i=1;i<n;i++)
        {
            ans[i] =  ans[i-1]*nums[i-1];
            
        }

        int prefix=1;

        for(int j=n-2;j>=0;j--)
        {
            prefix= prefix * nums[j+1] ;
            ans[j] *=prefix;
        }

        // int res;

        // for(int i=0;i<n;i++)
        // {
        //     int res=pref[i] * sufix[i];
        //     ans.push_back(res);

        // }


        return ans;



        

    }
};
