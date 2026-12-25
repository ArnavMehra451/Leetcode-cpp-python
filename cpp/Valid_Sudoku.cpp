#include <unordered_set>
class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        bool k=true;
        for (int i=0;i<board.size();i++){
            unordered_set<char> row;
            unordered_set<char> col;
            for (int j=0;j<board[i].size();j++){
                if(board[i][j]!='.'){   
                    if(row.count(board[i][j])){
                        k=false;
                        break;
                    }
                    else{
                        row.insert(board[i][j]);
                    }
                }
                if(board[j][i]!='.'){   
                    if(col.count(board[j][i])){
                        k=false;
                        break;
                    }
                    else{
                        col.insert(board[j][i]);
                    }
                }
            }
        }
        if (k==true){
            unordered_set<char> box[9];
            for (int i=0;i<board.size();i++){
                for (int j=0;j<board[i].size();j++){
                    int b=(i/3)*3+(j/3);
                    char ch=board[i][j];
                    if(ch !='.'){
                        if (box[b].count(ch)){
                            k=false;
                            break;
                        }
                        else{
                            box[b].insert(ch);
                        }
                    }                    
                }
            }
        }
        return k;
    }
};
