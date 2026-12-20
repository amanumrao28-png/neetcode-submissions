class Solution {
public:
    int characterReplacement(string s, int k) {
        int n=s.size();
        int start=0;
        int end=0;
        unordered_map<char,int>mp;
        int maxi=0;
        int len=0;
        while(end<n)
        {
           mp[s[end]]++;
            maxi=max(maxi,mp[s[end]]);
            while((end-start+1)-maxi>k)
            {
                mp[s[start]]--;
                start++;
            }
            len=max(len,end-start+1);
            end++;
        }
        return len;
    }
};
