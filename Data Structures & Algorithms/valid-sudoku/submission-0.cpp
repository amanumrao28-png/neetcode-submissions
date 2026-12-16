class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
       unordered_set<char>row[9];
       unordered_set<char>col[9]; 
       unordered_set<char>box[9];
       int n=board.size();
       int m=board[0].size();
       for(int i=0;i<n;i++)
       {
        for(int j=0;j<m;j++)
        {
            char ch=board[i][j];
            int index=(i/3)*3+(j/3);
            if(ch=='.')
            continue;
            if(row[i].count(ch))
            return false;
            else if(col[j].count(ch))
            return false;
            else if(box[index].count(ch))
            return false;
            else
            {
                row[i].insert(ch);
                col[j].insert(ch);
                box[index].insert(ch);
            }
        }
       }
       return true;
    }
};
