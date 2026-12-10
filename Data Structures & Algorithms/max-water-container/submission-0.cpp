class Solution {
public:
    int maxArea(vector<int>& heights)
    {
        int l = 0;
        int r = heights.size()-1;
        int maxArea=0;
        int currArea;
        while(l<r)
        {
            currArea = (r-l)* min(heights[l], heights[r]);
            if (maxArea < currArea)
            {
                maxArea = currArea;
            }
            if (heights[l] > heights[r])
            {
                r--;
            }
            else
            {
                l++;
            }
        }
        return maxArea;

    }
};
