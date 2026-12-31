class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        
        //create 3 sets
        unordered_set<char> row[9];
        unordered_set<char> col[9];
        unordered_set<char> box[9];

        //walk thru every cell
        for(int r = 0; r<9; r++){
            for(int c=0; c<9; c++){

                char val = board[r][c];
                if(val == '.') continue;

                int boxidx = (3*(r/3) + (c/3));

                if(row[r].count(val) || col[c].count(val)|| box[boxidx].count(val)){
                    return false;

                }
            

                row[r].insert(val);
                col[c].insert(val);
                box[boxidx].insert(val);
            }
        }

        return true;

    }

};