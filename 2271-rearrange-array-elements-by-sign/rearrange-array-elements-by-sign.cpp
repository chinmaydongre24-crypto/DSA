class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums)
    {
        int positive=0;
        int negative=1;
        vector<int> arr(nums.size());
        for(int i=0;i<nums.size();i++)
        {
            if(nums[i]>=0)
            {
                arr[positive]=nums[i];
                positive+=2;
            }
            else
            {
                arr[negative]=nums[i];
                negative+=2;
            }
        }   
        nums=arr;
        return nums;     
    }
};