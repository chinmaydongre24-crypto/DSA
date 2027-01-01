class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        
        int n=nums.size()/3;
        vector<int> ans;
        unordered_map<int,int> hash;
        for(int i=0;i<nums.size();i++)
        {
            int element=nums[i];
            hash[element]++;
        }
        for(auto it : hash)
{
    if(it.second > n)
    {
        ans.push_back(it.first);
    }
}
        return ans;
    }
};