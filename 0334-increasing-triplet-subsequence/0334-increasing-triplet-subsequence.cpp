class Solution {
public:
    bool increasingTriplet(vector<int>& nums) {
        int first = INT_MAX;
        int second = INT_MAX;
        int third = INT_MAX;
        for(int i=0;i<nums.size();i++)
        {
            int val = nums[i];
            if(first >= val)
            {
                first = val;
            }
            else if(second >= val)
            {
                second = val;
            }
            else
            {
                third = val;
                return true;
            }
        }
        return false;
    }
};