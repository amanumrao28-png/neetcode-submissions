class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int n=nums.size();
        int start=0;
        int end=0;
        int total=0;
        int len=INT_MAX;
        while(end<n)
        {
            total+=nums[end];
            while(total>=target)
            {   len=min(len,end-start+1);
                total-=nums[start];
                start++;
            }
            end++;
        }
        if(len==INT_MAX)
        return 0;
        return len;
    }
};