class Solution {
public:
    int trap(vector<int>& height)
    {
        int total=0;
        int current=0;
        vector<int> prefix(height.size());
        vector<int> suffix(height.size());

        int max =0;
        for (int i  = 0; i < height.size(); i++)
        {
            prefix[i] = max;
            max = std::max(height[i], max);
        }
        max = 0;
        for (int i  = height.size()-1; i >=0 ; i--)
        {
            suffix[i] = max;
            max = std::max(height[i], max);
        }

        for (int i = 0; i < height.size()-1; i++)
        {
            current += std::max(std::min(prefix[i], suffix[i]) - height[i], 0);
        }

        return current;
    }
};
