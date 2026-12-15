class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<int>>mp;
        int n=strs.size();
        vector<string>v;
        for(int i=0;i<n;i++)
        {   string temp=strs[i];
           sort(temp.begin(),temp.end());
           mp[temp].push_back(i);
        }
        vector<vector<string>>ans;
        for(auto i=mp.begin();i!=mp.end();i++)
        {
             vector<int>sec=i->second;
             for(int j=0;j<sec.size();j++)
             {
                v.push_back(strs[sec[j]]);
             }
             ans.push_back(v);
             v.clear();
        }
        return ans;
    }
};
