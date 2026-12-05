class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target)
    {
        sort(nums.begin(),nums.end());
        int i=0;
        int mini=INT_MAX;
        int ans=0; 
        while(i<nums.size()-2)
        {
            int start=i+1;
            int end=nums.size()-1;
            while(start<end)
            {
                int sum=nums[i]+nums[start]+nums[end];
                if(abs(target-sum) < mini)
                {
                    mini = abs(target-sum);
                    ans = sum;
                }
                if(sum==target)
                {
                    return sum;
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
            i++;
        } 
        return ans;   
    }
};