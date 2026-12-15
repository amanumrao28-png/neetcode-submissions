class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        int n=nums.size();
        unordered_map<int,int>mp;
        for(int i=0;i<n;i++)
        {
          mp[nums[i]]++;
        }
        vector<pair<int,int>>v(mp.begin(),mp.end());
         sort(v.begin(),v.end(),[](auto &a, auto &b){
            return a.second>b.second;
         });
         int c=0;
         vector<int>ans;
         for(auto i=v.begin();i!=v.end();i++)
         {
            if(k==c)
             break;
            else
            {
                ans.push_back(i->first);
                c++;
            } 
         }
         return ans;
    }
};
