class Solution {
public:
    int longestConsecutive(vector<int>& nums)
    {
        if (nums.empty())
        {
            return 0;
        }
        int longest = 1;
        int current = 1;

        sort(nums.begin(), nums.end());
        for (size_t i = 0; i < nums.size()-1; i++)
        {
            if (abs(nums[i+1]-nums[i]) == 1)
            {
                current++;
            }
            else if (nums[i+1]-nums[i] == 0)
            {
                continue;
            }
            else
            {
                
                current = 1;
            }
            if (longest < current)
            {
                longest = current;
            }
        }
        return (longest);
    }
};
