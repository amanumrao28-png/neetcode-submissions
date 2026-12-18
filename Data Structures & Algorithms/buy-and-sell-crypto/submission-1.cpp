class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n=prices.size();
        int profit=0;
         int start=0;
         int end=start+1;
         int total=0;
         int mini=prices[start];
         while(end<n)
         {   if(mini>prices[end])
             {start=end;
            mini=min(mini,prices[end]);}
            if(mini<=prices[end])
            {
                total=max(total,prices[end]-prices[start]);
                end++;
            }
         }
         return total;
    }
};
