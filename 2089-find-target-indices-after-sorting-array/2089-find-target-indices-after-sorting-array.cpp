class Solution {
public:
    vector<int> targetIndices(vector<int>& nums, int target) {
        vector<int> arr;
        sort(nums.begin(),nums.end());
        for(int i=0;i<nums.size();i++)
        {
            if(nums[i] == target)
            {
                int n = i;
                arr.push_back(n);
            }
        }
        if(arr.empty())
        {
            return {};
        }
        return arr;
    }
};