class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums)
    {
        int i=0;
        sort(nums.begin(),nums.end());
        vector<vector<int>> ans;
        while(i<nums.size()-2)
        {
            int start=i+1;
            int end=nums.size()-1;
            while(start<end)
            {
                int sum=nums[i]+nums[start]+nums[end];
                if(sum==0)
                {
                    ans.push_back({nums[i],nums[start],nums[end]});
                    while(start<end && nums[start]==nums[start+1])
                    {
                        start++;
                    }
                    while(start<end && nums[end]==nums[end-1])
                    {
                        end--;
                    }
                    start++;
                    end--;
                }
                else if(sum>0)
                {
                    end--;
                }
                else
                {
                    start++;
                }
            }
            while(i<nums.size()-2 && nums[i]==nums[i+1])
            {
                i++;
            }
            i++;
        }
        return ans;           
    }
};