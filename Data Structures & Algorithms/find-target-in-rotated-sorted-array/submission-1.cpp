class Solution {
public:
    int search(vector<int>& nums, int target) {
        int n=nums.size();
        int start=0;
        int end=n-1;
        while(start<end)
        {
           int mid=(start+end)/2;
           if(nums[mid]<=nums[end])
           end=mid;
           else
           start=mid+1;
        }
        int pivot=start;
        start=0;
        end=n-1;
        if(target>=nums[pivot]&&target<=nums[end])
        start=pivot;
        else
        end=pivot-1;
        while(start<=end)
        {
            int m=(start+end)/2;
            if(nums[m]==target)
            return m;
            else if(target<nums[m])
            end=m-1;
            else
            start=m+1;
        }
        return -1;
    }
};
