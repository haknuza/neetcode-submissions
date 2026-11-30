class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) 
    {
        vector<int> result;
        if (k<=0 || nums.empty())
        {return result;}

        unordered_map<int, int> freqMap;
        for (int a : nums)
        {
            freqMap[a]++;
        }

        vector<vector<int>> bucket(nums.size()+1);
        for (const auto& [num, freq] : freqMap)
        {
            bucket[freq].push_back(num);
        }
        for (size_t freq = bucket.size()-1 ; result.size()<k ; freq-- )
        {
            result.insert(result.end(), bucket[freq].begin(), bucket[freq].end());
        }
        return result;
    }
};
