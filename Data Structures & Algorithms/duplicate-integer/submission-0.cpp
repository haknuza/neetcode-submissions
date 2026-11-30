class Solution {
public:

    bool hasDuplicate(vector<int>& nums) 
    {
        set<int> Set;
        for (int a : nums)
        {
            if (Set.count(a) == 1)
            {
                return true;
            }
            Set.insert(a);
        }
        return false;
    }

};