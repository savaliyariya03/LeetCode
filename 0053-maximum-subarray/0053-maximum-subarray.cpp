class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        if(nums.size() == 1)
        {
            return nums[0];
        }
        int current = nums[0];
        int maximum = nums[0];
        for(int i=1;i<nums.size();i++)
        {
            if(current + nums[i] > nums[i])
            {
                current = current + nums[i];
            }
            else
            {
                current = nums[i];
            }

            if(current > maximum)
            {
                maximum = current;
            }
        }
        return maximum;
    }
};