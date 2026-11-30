class Solution {
public:
    bool isAnagram(string s, string t) 
    {
        int letters[26];
        if (s.length()!=t.length())
        {
            return false;
        }
        for (int i = 0; i<s.length(); i++)
        {
            letters[s[i]-'a']++;
            letters[t[i]-'a']--;
        }
        for (int i : letters)
        {
            if (i!=0)
            {
                return false;
            }
        }
        return true;
  
    }
};
