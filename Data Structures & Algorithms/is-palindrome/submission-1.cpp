class Solution {
public:
    bool isPalindrome(string s) {
        int n=s.size();
        int start=0;
        int end=n-1;
        while(start<end)
        {    if(!isalnum(s[start]))
            { 
            while(start<end&&!isalnum(s[start]))
            start++;
            }
            if(!isalnum(s[end]))
            {
            while(start<end&&!isalnum(s[end]))
            end--;
            }
            if(tolower(s[start])!=tolower(s[end]))
            return false;
            start++;
            end--;
        }
        return true;
    }
};
