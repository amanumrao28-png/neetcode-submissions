class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
          int n=nums.size();
          int prefix=1;
          int postfix=1;
          vector<int>ans(n,1);
          ans[0]=prefix;
          for(int i=1;i<n;i++)
          {
            prefix=prefix*nums[i-1];
            ans[i]=prefix;
          }
          for(int i=n-2;i>=0;i--)
          {
            postfix=nums[i+1]*postfix;
            ans[i]*=postfix;
          }
          return ans;
    }
};
