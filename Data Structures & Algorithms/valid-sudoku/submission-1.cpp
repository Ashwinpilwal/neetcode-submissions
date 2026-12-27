class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {

        for(int i = 0; i < 9; i++){
 
            vector<int> row(10, 0);
            vector<int> col(10, 0);
            vector<int> box(10, 0);
            int index;

            for(int j = 0; j < 9; j++){

                // if(board[i][j] == '.' || board[j][i] == '.') continue;

                // checking row
                if(board[i][j] != '.'){

                    index = board[i][j] - '0';
                    if( row[index] > 0) return false;
                    row[index]++; 
                }

                // checking col
                if(board[j][i] != '.'){

                    index = board[j][i] - '0';
                    if( col[index] > 0 ) return false;
                    col[index]++;
                }

                // checking box

                int row = (i/3)*3 + (j/3);
                int col = (i%3)*3 + (j%3);

                if(board[row][col] != '.'){
                    // cout<<"i: "<<i<<" j: "<<j<<", BOX: "<<row<<" "<<col<<endl;
                    index = board[row][col] - '0';
                    if( box[index] > 0 ) return false;
                    box[index]++;
                }

            } 

            row.clear();
            col.clear();
            box.clear();
        }


        return true;
    }
};
