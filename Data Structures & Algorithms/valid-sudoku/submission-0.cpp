class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        unordered_set<int> square_one;
        unordered_set<int> square_two;
        unordered_set<int> square_three;
        
        for (int i = 0; i < 9; i++) {
            if (i == 3 || i == 6) {
                square_one.clear();
                square_two.clear();
                square_three.clear();
            }

            unordered_set<int> seen_row;
            unordered_set<int> seen_col;

            for (int j = 0; j < 9; j++) {
                char c = board[i][j];
                if (c != '.') {
                    int c_int = c - '0';
                    if (seen_row.contains(c_int)) return false;
                    else seen_row.insert(c_int);

                    if (j < 3) {
                        if (square_one.contains(c_int)) return false;
                        else square_one.insert(c_int);
                    }
                    else if (j < 6) {
                        if (square_two.contains(c_int)) return false;
                        else square_two.insert(c_int);
                    }
                    else if (j < 9) {
                        if (square_three.contains(c_int)) return false;
                        else square_three.insert(c_int);
                    }
                }

                char r = board[j][i];
                if (r != '.') {
                    int r_int = r - '0';
                    if (seen_col.contains(r_int)) return false;
                    else seen_col.insert(r_int);
                }
            }


        }

        return true;
    }
};
