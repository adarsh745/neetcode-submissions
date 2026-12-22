class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {

        int n=nums1.size();
        int m=nums2.size();
        int cur=0 , prev=0;
        int mid= (n+m)/2;
        int i=0 , j=0;

        for(int k=0;k<=mid;k++)
        {
            prev=cur;

            if(i<n && (j>=m || nums1[i]<=nums2[j]))
            {
                cur=nums1[i];
                i++;

            }
            else{

                cur=nums2[j];
                j++;

            }
        }

        if((n + m) % 2 == 0)
        {
            return ((double)prev + cur) / 2.0;
        }

        return cur;

        
        
    }
};
