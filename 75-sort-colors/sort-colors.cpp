class Solution {
public:
    void sortColors(vector<int>& nums)
    {
        int start = 0;
        int end = nums.size() - 1;

        // Pass 1: Move zeros to the beginning
        while(start < end)
        {
            if(nums[start] == 0)
            {
                start++;
            }
            else if(nums[end] == 0)
            {
                swap(nums[start], nums[end]);
                start++;
                end--;
            }
            else
            {
                end--;
            }
        }

        // Pass 2: Move twos to the end
        start = 0;
        end = nums.size() - 1;

        while(start < end)
        {
            if(nums[start] == 2 && nums[end] != 2)
            {
                swap(nums[start], nums[end]);
                start++;
                end--;
            }
            else if(nums[start] != 2)
            {
                start++;
            }
            else
            {
                end--;
            }
        }
    }
};