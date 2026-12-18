class Solution {
public:
    int trap(vector<int>& height) {
      int n=height.size();
      if(n==0)
      return 0;
      vector<int>leftmax(n);
      vector<int>rightmax(n);
      leftmax[0]=height[0];
      for(int i=1;i<n;i++)
      {
         leftmax[i]=max(leftmax[i-1],height[i]);
      }
      rightmax[n-1]=height[n-1];
      for(int j=n-2;j>=0;j--)
      {
        rightmax[j]=max(rightmax[j+1],height[j]);
      }
      int total=0;
      for(int i=0;i<n;i++)
      {
        total+=(min(rightmax[i],leftmax[i])-height[i]);
      }
      return total;
    }
};
