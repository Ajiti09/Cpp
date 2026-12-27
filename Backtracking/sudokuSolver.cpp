#include<iostream>
using namespace std;

bool isSafe(int board[9][9],int r,int c,int digit){
    //vertical checking
    for(int row=0;row<9;row++){
        if(board[row][c]==digit)
            return false;        
    }
    //horizontal checking
    for(int col=0;col<9;col++){
        if(board[r][col]==digit)
            return false;        
    }
    //grid 3*3 checking
    int startRow=(r/3)*3;
    int startCol=(c/3)*3;
    for(int row=startRow;row<startRow+3;row++){
        for(int col=startCol;col<startCol+3;col++){
            if(board[row][col]==digit){
            return false;}
        }
    }
    return true;
}
void printSudoku(int board[9][9]){
    for(int i=0;i<9;i++){
        for(int j=0;j<9;j++){
            cout<<board[i][j]<<",";
        }
        cout<<"\n";
    }
}
bool sudokuSolver(int board[9][9],int r,int c){
    if(r==9){
        printSudoku(board);
        return true;
    }
    int nextRow=r;
    int nextcol=c+1;
    if(c+1 == 9){
        nextRow=r+1;
        nextcol=0;
    }
    if(board[r][c]!=0)
        return sudokuSolver(board,nextRow,nextcol);

    for(int dig=1;dig<=9;dig++){
        if(isSafe(board,r,c,dig)){
            board[r][c]=dig;
            if(sudokuSolver(board,nextRow,nextcol))
                return true;
            board[r][c]=0;
        }
    }
    return false;
}
int main(){
    int board[9][9]={{0,0,8,0,0,0,0,0,0},
                    {4,9,0,1,5,7,0,0,2},
                    {0,0,3,0,0,4,1,9,0},
                    {1,8,5,0,6,0,0,2,0},
                    {0,0,0,0,2,0,0,6,0},
                    {9,6,0,4,0,5,3,0,0},
                    {0,3,0,0,7,2,0,0,4},
                    {0,4,9,0,3,0,0,5,7},
                    {8,2,7,0,0,9,0,1,3}};
    if(sudokuSolver(board,0,0)){
        cout<<"Sudoku Solved Successfully!";
    }
    else{
        cout<<"No Solution Exists!";
    }
}