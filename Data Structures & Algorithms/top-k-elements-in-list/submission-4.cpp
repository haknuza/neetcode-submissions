class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) 
    {
        vector<int> result;
        if (k<=0 || nums.empty())
        {return result;}

        unordered_map<int, int> freqMapUnordered;
        for (int a : nums)
        {
            freqMapUnordered[a]++;
        }

        map<int, vector<int>, greater<int>> freqMapOrdered;
        for (const auto& par : freqMapUnordered)
        {
            freqMapOrdered[par.second].push_back(par.first);
        }

        for(auto it = freqMapOrdered.begin(); it != freqMapOrdered.end() && result.size()<k; ++it)
        {
            result.insert(result.end(), (it->second).begin(), (it->second).end());
        }
        return result;

    }
};
