class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums)
    {
        sort(nums.begin(), nums.end());
        for (int a : nums)
        {
            cout << a << " ";
        }
        vector<vector<int>> result;
        for (int i = 0; i < nums.size()-2; i++)
        {
            if (i>0 && nums[i] == nums[i-1])
            {
                continue;
            }
            int target = -1*nums[i];
            for (int l = i+1, r = nums.size()-1; l < r; )
            {
                int sum = nums[l]+nums[r];
                if (sum == target)
                {
                    result.push_back({-1*target, nums[l], nums[r]});
                    r--;
                    while(l < r && nums[r] == nums[r+1])
                    {
                        r--;
                    }    
                    l++;
                    while(l < r && nums[l] == nums[l-1])
                    {
                        l++;
                    }
                }
                else if (sum > target)
                {
                    r--;
                }
                else 
                {l++;}
            }
        } 
        return result;   
    }
};
