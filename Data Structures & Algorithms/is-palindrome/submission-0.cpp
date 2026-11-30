class Solution {
public:
    string format(string& text)
    {
        string result;
        for (char c : text)
        {
            if (c >= 'A' && c <= 'Z')
            {
                result += c + 32;
            }
            else if (isdigit(c) || isalpha(c))
            {
                result += c;
            }
        }
        return result;
    }
    bool isPalindrome(string s) 
    {
        s = format(s);
        for (int i = 0, j = s.length()-1; i <= j; i++, j--)
        {
            if (s[i] != s[j])
            {
                return false;
            }
        }
        return true;
    }
};
