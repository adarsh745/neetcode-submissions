class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) 
    {
        int n=nums.size();
        vector<int> ans;

        map<int , int>mpp;
        for(int i=0;i<n;i++)
        {
            int el=target-nums[i];
            if(mpp.find(el)!=mpp.end())
            {
                ans={mpp[el],i};
                return ans ;
               
            }
             mpp.insert({nums[i],i});


        }

        return ans;
       
        
    }
};
