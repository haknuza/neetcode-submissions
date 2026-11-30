class Solution {
public:
    int longestConsecutive(vector<int>& nums)
    {
        if (nums.empty())
        {
            return 0;
        }

        unordered_set<int> intSet;
        intSet.reserve(nums.size());

        for (int num : nums)
        {
            intSet.insert(num);
        }

        int longest = 1;

        for (auto num : intSet)
        {
            int current = 0;
            if (intSet.find(num-1) != intSet.end())
            {
                continue;
            }
            else
            {
                while(intSet.find(num) != intSet.end())
                {
                    current++;
                    longest = max(longest, current);
                    num++;
                }
            }
        }
        return longest;

    }
};
