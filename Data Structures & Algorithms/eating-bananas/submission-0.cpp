class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
     int n=piles.size();
     int maxi=*max_element(piles.begin(),piles.end());
     int start=1;
     int end=maxi;
     while(start<=end)
     {
        int mid=start+(end-start)/2;
        long long th=0;
        for(int i=0;i<n;i++)
        {
           int hours=ceil((double)piles[i]/mid);
           th+=hours;
        }
        if(th<=h)
        end=mid-1;
        else
        start=mid+1;
     }
      return start;  
    }
};
