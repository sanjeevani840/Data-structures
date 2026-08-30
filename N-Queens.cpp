class Solution {
public:
bool isValid(vector<string> &board,int n,int row,int col){
for(int i=0;i<=col;i++){
    if(board[row][i]=='Q')return false;
}
int duprow=row,dupcol=col;
while(row>=0 && col>=0){
   if( board[row][col]=='Q')return false;
   row--;col--;
}
row=duprow;
col=dupcol;
while(row<n && col>=0){
    if(board[row][col]=='Q')return false;
    row++;col--;
}
return true;
}
void solve(vector<string> &board,int n,int col,vector<vector<string>>&ans ){
    if(col==n){
        ans.push_back(board);
        return;
    }
    for(int i=0;i<n;i++){
   if(isValid(board,n,i,col)){
   
    board[i][col]='Q';
    solve(board,n,col+1,ans);
    board[i][col]='.';
   }
    }
}

    vector<vector<string>> solveNQueens(int n) {
        string s(n,'.');
        vector<string> board(n);
        vector<vector<string>> ans; 
        for(int i=0;i<n;i++){
            board[i]=s;
        }
        solve(board,n,0,ans);
        return ans;
    }
};