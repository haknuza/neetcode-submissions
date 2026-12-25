class Solution {
public:
    int lengthOfLongestSubstring(string s) 
    {
        std::unordered_set<char> substring;

        int l = 0;
        int r = 0;
        int curlen = 0;;
        int len = 0;

        while (r < s.length())
        {
            if (substring.find(s[r]) != substring.end())
            {
                substring.erase(s[l]);
                curlen -= 1;
                l++;
                continue;
            }
            if (substring.find(s[r]) == substring.end())
            {
                substring.insert(s[r]);
                curlen += 1;
            }
            len = max(len, curlen);
            r++;
        }

        return len;
    }
};
