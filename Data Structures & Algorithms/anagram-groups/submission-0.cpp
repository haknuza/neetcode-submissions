class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) 
    {
        vector<vector<string>> result;
        unordered_map<string, vector<string>> data;
        for(auto str : strs)
        {
            string sorted = str;
            sort(sorted.begin(), sorted.end());
            auto it = data.find(sorted);
            if (it != data.end())
            {
                it->second.push_back(str);
            }
            else
            {
                data.insert({sorted, {str}});
            }
        }
        for (const auto& it : data)
        {
            result.push_back(it.second);
        }
        return result;
    }
};
