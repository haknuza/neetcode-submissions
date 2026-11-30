class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board)
    {
        unordered_map<int, vector<pair<int,int>>> cordVal;
        for (int i = 0; i < board.size(); i++)
        {
            for (int j = 0; j < board[i].size(); j++)
            {
                char c = board[i][j];
                if (isdigit(c))
                {
                    for (const auto& p : cordVal[c-'0'])
                    {
                        if (p.first == i || p.second == j)
                        {
                            return false;
                        }
                        if (p.first/3 == i/3 && p.second/3 == j/3)
                        {
                            return false;
                        }
                    }
                    cordVal[c-'0'].push_back({i,j});
                }
            }
        }
        return true;
    }
};
