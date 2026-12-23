class Solution {
public:


    bool boxes(vector<vector<char>> &b){
        for(int s=0; s<9;s++){
            unordered_set<char> st;
            for(int i=0;i<3;i++){
                for(int j=0;j<3;j++){
                    int r= (s/3)*3+i;
                    int c=(s%3)*3+j;
                    if(b[r][c]=='.') continue;
                    if(st.find(b[r][c])==st.end()) st.insert(b[r][c]);
                    else return false;

                }
            }
        }
        return true;
    }
    bool isValidSudoku(vector<vector<char>>& board) {
        for(int i=0;i<9;i++){
            unordered_set<char> st;
            for(int j=0;j<9;j++){
                if(board[i][j]=='.') continue;
                if(st.find(board[i][j])==st.end()) st.insert(board[i][j]);
                else return false;

            }
        }
        for(int i=0;i<9;i++){
            unordered_set<char> st;
            for(int j=0;j<9;j++){
                if(board[j][i]=='.') continue;
                if(st.find(board[j][i])==st.end()) st.insert(board[j][i]);
                else return false;

            }
        }
        if(!boxes(board)) return false;
        return true;
        
    }
};
