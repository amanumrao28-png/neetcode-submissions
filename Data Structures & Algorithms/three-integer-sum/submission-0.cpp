
class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(), nums.end());
        vector<vector<int>> ans;
        for(int i = 0; i < n-2; i++)
        {
            int j = i+1;
            int end = n-1;
            while(j < end)
            {
                int sum = nums[i] + nums[j] + nums[end];
                if(sum == 0)
                {
                    ans.push_back({nums[i], nums[j], nums[end]});
                    j++;
                    end--;
                }
                else if(sum > 0)
                {
                    end--;
                }
                else
                {
                    j++;
                }
            }
        }
        sort(ans.begin(), ans.end());
        ans.erase(unique(ans.begin(), ans.end()), ans.end());
        return ans;
    }
};
