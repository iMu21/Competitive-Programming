class Solution {
public:
    int countSquares(vector<vector<int>>& matrix) {
        int n = matrix.size();
        int m = matrix[0].size();
        int cnt = 0;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(matrix[i][j]==1){
                    int squares=checkNext(matrix,i,j,1,n,m)+1;
                    cnt = cnt+squares;
                    //cout<<i<<" "<<j<<" "<<squares<<endl;
                }
            }
        }

        return cnt;
    }

    int checkNext(vector<vector<int>>& matrix,int begRow,int begCol,int depth,int n,int m){
        if(begRow+depth >= n || begCol+depth >= m){
            return 0;
        }

        int row = begRow + depth;
        int col = begCol + depth;

        bool isAnotherSquare = true;
        for(int j=begRow;j<=row;j++){
            if(matrix[j][col]==0){
                isAnotherSquare = false;
            }
        }

        for(int j=begCol;j<=col;j++){
            if(matrix[row][j]==0){
                isAnotherSquare = false;
            }
        }
        if(isAnotherSquare == false){
            return 0;
        }

        return 1 + checkNext(matrix,begRow,begCol,depth+1,n,m);
    }
};