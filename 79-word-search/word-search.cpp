class Solution {
public:
    bool solve(int index,int row,int col,vector<vector<char>>& board, string word){
        if(index==word.size()){
            return true;
        }
        if(row<0||col<0||row>=board.size()||col>=board[0].size()||board[row][col]!=word[index]){
            return false;
        }
        int temp=board[row][col];
        board[row][col]='#';
        bool found=solve(index+1,row+1,col,board,word)||
                    solve(index+1,row-1,col,board,word)||
                    solve(index+1,row,col+1,board,word)||
                    solve(index+1,row,col-1,board,word);
        board[row][col]=temp;
        return found;
    }

    bool exist(vector<vector<char>>& board, string word) {
        int m=board.size();
        int n=board[0].size();
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(solve(0,i,j,board,word)){
                    return true;
                }
            }
        }
        return false;
    }
};