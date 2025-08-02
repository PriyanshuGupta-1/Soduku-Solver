#include<iostream>
#include<vector>
#include<fstream>
#include<string>
#include<algorithm>
const int n=9;
using namespace std;

bool isPossible(vector<vector<int>> &grid,int row,int col,int c){
    for(int i=0;i<n;i++){
        
        // Checking the validity inside the row
        if(grid[row][i]==c) return false;

        // Checking the validity inside the col
        if(grid[i][col]==c) return false;

        // Checking the validity inside 3x3 grid
        if(grid[3*(row/3) + i/3][3*(col/3) + i%3]==c) return false;
    }
    return true;
}
bool solveSudoku(vector<vector<int>> &grid){
    
    // Finding the empty cells
    for(int row=0;row<n;row++){
        for(int col=0;col<n;col++){
            if(grid[row][col]==0){

                // Trying to fill the found empty space with (1-9)
                for(int c=1;c<=9;c++){
                    if(isPossible(grid,row,col,c)==true){
                        grid[row][col]=c;
                        if(solveSudoku(grid)==true){
                            return true;
                        }
                        grid[row][col]=0; // BackTracking to initial stage
                    }
                }
                // Impossible to place (1-9) at empty cell
                return false;
            }
        }
    }
    // No empty cell found implies Sudoku has been solved
    return true;
}
void printGrid(vector<vector<int>> &grid,ofstream &fout){
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            fout<<grid[i][j]<<" ";
        }
        fout<<endl;
    }
}
int main(){
    vector<vector<int>> grid(n,vector<int>(n,0));
    cout<<"Taking input from the user\n";
    cout<<"Enter the Sudoku grid (0 for empty cells):\n";

    ifstream fin("input.txt");
    if(!fin.is_open()){
        cout<<"Error opening the input file.\n";
        return 1;
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            fin>>grid[i][j];
        }
    }

   fin.close();
   ofstream fout("output.txt");
   if(!fout.is_open()){
        cout<<"Error opening the output file.\n";
        return 1;
   }
    if(solveSudoku(grid)==true){
        fout<<"The Sudoku has been solved successfully\n";
        printGrid(grid,fout);
    }
    else{
        fout<<"No solution exits\n";
    }
    cout<<"Output has been written to output.txt"<<endl;
    fout.close();
        return 0;
}
 
