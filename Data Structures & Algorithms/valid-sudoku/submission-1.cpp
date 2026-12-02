class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) 
    {
        int n=9;
        for(int i=0;i<n;++i)
        {
            for(int j=0;j<n;++j)
            {
                if(board[i][j]=='.')continue;
                for(int k=j+1;k<n;++k)
                {
                    if(board[i][k]==board[i][j])return false;
                }
                for(int k=i+1;k<n;++k)
                {
                    if(board[k][j]==board[i][j])return false;
                }
                // int w,x,y,z;
                // if(i==0||i==1||i==2){w=0;x=2;}
                // else if(i==3||i==4||i==5){w=3;x=5;}
                // else if(i==6||i==7||i==8){w=6;x=8;}

                // if(j==0||j==1||j==2){y=0;z=2;}
                // else if(j==3||j==4||j==5){y=3;z=5;}
                // else if(j==6||j==7||j==8){y=6;z=8;}

                // for(;w<=x;++w)
                // {
                //     for(;y<=z;++y)
                //     {
                //         if(board[i][j]==board[w][y]&&w!=i&&y!=j)
                //         {
                //             return false;
                            
                //         }
                //     }
                // }
                int startRow = i - i % 3;
                int startCol = j - j % 3;

                for (int m = 0; m < 3; m++) {
                    for (int n = 0; n < 3; n++) 
                    {
                        if (board[m + startRow][n + startCol] == board[i][j] && (m + startRow != i || n + startCol != j)) 
                        {
                            return false;
                        }
                    }
                }
            }
        }
        return true;
    }
};