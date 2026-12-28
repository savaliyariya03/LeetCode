class Solution {
public:
    int maxArea(vector<int>& height) {
        int start = 0;
        int end = height.size() - 1;
        int Maxcap = 0;

        while(start < end)
        {
            double Height;
            double width = end - start;
            if(height[start] < height[end])
            {
                Height = height[start];
            }
            else
            {
                Height = height[end];
            }
            double cap = Height * width;
            if(cap > Maxcap)
            {
                Maxcap = cap;
            }
            if(height[start] < height[end])
            {
                start++;
            }
            else
            {
                end--;
            }
        }
        return Maxcap;
    }
};