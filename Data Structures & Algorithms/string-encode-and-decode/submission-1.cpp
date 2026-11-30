class Solution {
public:

    string encode(vector<string>& strs) 
    {
        string result;
        for (auto str : strs)
        {
            string len = to_string(str.length());
            result+=len;
            result+='#';
            result+=str;
        }
        return result;
    }

    vector<string> decode(string s)
    {
        vector<string> result;
        string length;
        for (int i = 0; i < s.length(); i++)
        {
            char c = s[i];
            if (c != '#')
            {
                length += c;
                continue;
            }
            i++;
            int len = stoi(length);
            result.push_back(s.substr(i, len));
            length.clear();
            i += len-1;
        }
        return result;
    }
};

