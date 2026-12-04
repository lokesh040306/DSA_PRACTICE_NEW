/*

class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        
        // Hashmap

        vector<unordered_set<char>> row(9);     // To check row row
        vector<unordered_set<char>> col(9);     // To check each column
        vector<unordered_set<char>> boxes(9);   // To check each box

        for(int i = 0; i < 9; i++) {
            for(int j = 0; j < 9; j++) {

                // find the current char
                char ch = board[i][j];

                // skip the empty cells
                if(ch == '.') {
                    continue ;
                }

                // find the box number
                int box = (i / 3) * 3 + (j / 3);

                // check if duplicates exists
                if(row[i].count(ch) || col[j].count(ch) || boxes[box].count(ch)) {
                    return false;
                }

                // Insert the current char in hashmap
                row[i].insert(ch);
                col[j].insert(ch);
                boxes[box].insert(ch);
            }
        }

        return true;
    }
}; 

*/