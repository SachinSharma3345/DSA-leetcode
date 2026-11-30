class Solution {
public:
    void set_col( vector<vector<int>>& matrix,int i, int col){
            for(int j = 0; j < col; j++) {
                if(matrix[i][j] != 0)
                    matrix[i][j] = -789;             
        }
    } 
    void set_row(vector<vector<int>>& matrix, int row, int j){
        for(int i = 0; i<row; i++){
            if(matrix[i][j] != 0)
                    matrix[i][j] = -789;
        }

    }
    void setZeroes(vector<vector<int>>& matrix) {
        int row = matrix.size();
        int col = matrix[0].size();

        for(int i = 0; i<row; i++){
            for(int j = 0; j<col; j++){
                if(matrix[i][j]== 0){
                    set_col(matrix,i,col);
                    set_row(matrix,row,j);
                }
            }
        }
        for(int i = 0; i < row; i++) {
            for(int j = 0; j < col; j++) {
                if(matrix[i][j] == -789)
                    matrix[i][j] = 0;
            }
        }
        
    }
};