class Solution {
public:
    int lengthOfLongestSubstring(string s) 
    {
        std::unordered_set<char> substring;

        int l = 0;
        int r = 0;
        int len = 0;

        while (r < s.length())
        {
            if (substring.find(s[r]) != substring.end())
            {
                substring.erase(s[l]);
                l++;
                continue;
            }
            substring.insert(s[r]);
            len = max(len, r-l+1);
            r++;
        }

        return len;
    }
};
