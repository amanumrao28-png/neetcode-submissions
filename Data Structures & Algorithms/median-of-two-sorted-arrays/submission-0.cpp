class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        int l1=nums1.size();
        int l2=nums2.size();
        int m1=0,m2=0;
        int i=0,j=0;
        for(int count=0;count<((l1+l2)/2)+1;count++)
        {
            m1=m2;
            if(i<l1&&j<l2)
            {
                if(nums1[i]<nums2[j])
                {m2=nums1[i];
                i++;}
                else
                {m2=nums2[j];
                j++;}
            }
            else if(i<l1)
            {
                m2=nums1[i];
                i++;
            }
            else if(j<l2)
            {
                m2=nums2[j];
                j++;
            }
        }
        if((l1+l2)%2==1)
        return (double)m2;
        else
        return (m1+m2)/2.0;
    }
};
