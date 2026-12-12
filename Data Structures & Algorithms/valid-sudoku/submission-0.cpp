class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        bool rows[9][9]={false};
bool columns[9][9]={false};
bool sub_section[9][9]={false};

int r,c,idx,value;
char ch;
for(r=0;r<9;++r)
{
for(c=0;c<9;++c)
{
ch=board[r][c];
if(ch=='.') continue;
idx=(r/3)*3+c/3;
value=ch-'1';
if(rows[r][value] || columns[c][value] || sub_section[idx][value])
{
return false;
}
rows[r][value]=true;
columns[c][value]=true;
sub_section[idx][value]=true;
}
}
return true;

    }
};
