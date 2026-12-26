class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        unordered_set<char> row[9];
        unordered_set<char> col[9];
        unordered_set<char> box[9];
        for (int i=0;i<board.size();i++){
            for(int j=0;j<board[i].size();j++){
                char ch=board[i][j];
                int b=(i/3)*3+(j/3);
                if (ch!='.'){ 
                    if (box[b].count(ch) || row[i].count(ch) || col[j].count(ch)){
                        return false;
                        break;
                    }
                    else{
                        box[b].insert(ch);
                        row[i].insert(ch);
                        col[j].insert(ch);
                    }
                }
            }
        }
        return true;
    }
};
