class Solution {
public:
    int trap(vector<int>& height)
    {
        const int n = static_cast<int>(height.size());
        int total=0;
        vector<int> prefix(n);
        vector<int> suffix(n);

        int max =0;
        for (int i  = 0; i < n; i++)
        {
            prefix[i] = max;
            max = std::max(height[i], max);
        }
        max = 0;
        for (int i  = n-1; i >=0 ; i--)
        {
            suffix[i] = max;
            max = std::max(height[i], max);
        }

        for (int i = 0; i < n; i++)
        {
            total += std::max(std::min(prefix[i], suffix[i]) - height[i], 0);
        }

        return total;
    }
};
