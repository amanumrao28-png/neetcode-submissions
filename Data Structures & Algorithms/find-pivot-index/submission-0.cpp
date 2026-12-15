class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int n=nums.size();
        vector<int>prefix(n,0);
        vector<int>postfix(n,0);
        int post=0;
        int pre=0;
        for(int i=1;i<n;i++)
        {
           pre=pre+nums[i-1];
           prefix[i]=pre;
        }
        for(int i=n-2;i>=0;i--)
        {
           post=post+nums[i+1];
           postfix[i]=post;
        }
        for(int i=0;i<n;i++)
        {
            if(prefix[i]==postfix[i])
            return i;
        }
        return -1;
    }
};