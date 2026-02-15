public class Solution {
    public bool IsValidSudoku(char[][] board) {
        var subBox = new int[3,3,10];
        var rows = new int[9,10];
        var cols = new int[9,10];
        
        for(int i=0;i<9;i++)
        {
            for(int j=0;j<9;j++){
                int val = (int)(board[i][j] - '0');
                if(val<0 || val>9)
                    continue;
                
                if(subBox[i/3,j/3,val]==1 || rows[i,val]==1 || cols[j,val]==1)
                    return false;
                
                subBox[i/3,j/3,val]++;
                rows[i,val]++;
                cols[j,val]++;
            }
        }
        return true;
    }
}