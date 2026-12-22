class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) 
    {
        int n =nums1.size();
        int m= nums2.size();
        vector<int> ans(n + m);
        double res;
        int indx;

        merge(nums1.begin(), nums1.end(),nums2.begin(), nums2.end(),ans.begin());

        

        if(ans.size()%2==0)
        {
            indx=ans.size()/2;
            res=(ans[indx] + ans[indx-1])/2.0;

        }else{
            indx=ans.size()/2;
            res=ans[indx];

        }


        return res ;

        
    }
};
