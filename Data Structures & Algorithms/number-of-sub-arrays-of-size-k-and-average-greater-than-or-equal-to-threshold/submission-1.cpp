class Solution {
public:
    int numOfSubarrays(vector<int>& arr, int k, int threshold) {
        int n=arr.size();
        int start=0;
        int end=0;
        float sum=0;
        for(int i=0;i<k;i++)
        {
            sum+=arr[i];
        }
        float avg=sum/k;
        int total=0;
        if(avg>=threshold)
        total++;
        end=k;
        while(end<n)
        {    avg=0;
             sum-=arr[start];
             sum+=arr[end];
             avg=sum/k;
            if(avg>=threshold)
            total++;
            start++;
            end++;
        }
        return total;
    }
};