class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) 
    {
        vector<int> prefix;
        prefix.reserve(nums.size());
        int product = 1;
        for (int i = 0; i < nums.size(); i++)
        {
            prefix[i] = product;
            product *= nums[i];
        }
        vector<int> suffix;
        suffix.reserve(nums.size());
        product = 1;
        for (int i = nums.size()-1; i >= 0; i--)
        {
            suffix[i] = product;
            product *= nums[i];
        }
        vector<int> result;
        for (int i = 0; i < nums.size(); i++)
        {
            result.push_back(prefix[i]*suffix[i]);
        }
        return result;
    }
};
