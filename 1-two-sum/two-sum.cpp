class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target)
    {
        vector<int> arr;
        int start=0;
        int end=nums.size()-1;
        while(start < nums.size()-1)
        {
            while(start<end)
            {
                int sum =nums[start]+nums[end];
                if(sum==target)
                {
                    arr.push_back(start);
                    arr.push_back(end);
                    return arr;
                }
                end--;
            }
            end=nums.size()-1;
            start++;
        }
        return arr;    
    }
};