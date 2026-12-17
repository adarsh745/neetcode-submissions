class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n =nums.size();
        vector<int> pref(n,1);
        vector<int> sufix(n,1);

        for(int i=1;i<n;i++)
        {
            pref[i] =  nums[i-1]*pref[i-1];
            
        }

        for(int j=n-2;j>=0;j--)
        {
            sufix[j]= sufix[j+1] * nums[j+1] ;
        }

        vector<int>ans;
        int res;

        for(int i=0;i<n;i++)
        {
            int res=pref[i] * sufix[i];
            ans.push_back(res);

        }


        return ans;



        

    }
};
