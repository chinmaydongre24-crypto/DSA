class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target)
    {
        int i=0;
        sort(nums.begin(),nums.end());
        vector<vector<int>> ans;
        if(nums.size()<4)
        {
            return ans;
        }
        while(i<nums.size()-3)
        {
            int j=i+1;
            while(j<nums.size()-2)
            {
                int start=j+1;
                int end=nums.size()-1;
                while(start<end)
                {
                    long long sum = (long long)nums[i] + nums[j] + nums[start] + nums[end];
                    if(sum==target)
                    {
                        ans.push_back({nums[i],nums[j],nums[start],nums[end]});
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
                    else if(sum>target)
                    {
                        end--;
                    }
                    else
                    {
                        start++;
                    }
                }
                while(j<nums.size()-2 && nums[j]==nums[j+1])
                {
                    j++;
                }
                j++;
            }
            while(i<nums.size()-3 && nums[i]==nums[i+1])
            {
                i++;
            }
            i++;
        }
        return ans;
    }
};