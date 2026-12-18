class Solution {
public:
    int maxArea(vector<int>& heights) {
       int n=heights.size();
       int sum=0;
       int start=0;
       int end=n-1;
       int ans=0;
       while(start<end)
       {
        int len=end-start;
         ans=max(ans,len*min(heights[start],heights[end]));
         if(heights[start]<=heights[end])
         start++;
         else
         end--;
       }
     return ans;
    }
};
