#include <iostream>
#include <vector>
using namespace std;

bool isSafe(int i,int j,int row,int col,vector<vector<int>>&maze,vector<vector<bool>>&visited){
    if(((i>=0 && i<row) && (j>=0 && j<col)) && (maze[i][j]==1) && (visited[i][j]==0)){
        return true;
    }
    else {
        return false;
    }
}

void solveMaze(vector<vector<int>>&maze,int i,int j,int row,int col,vector<vector<bool>>&visited,vector<string>&path,string output){
    if(i==row-1 && j==col-1){
        path.push_back(output);
        return;
    }

    //Down i+1 j
    if(isSafe(i+1,j,row,col,maze,visited)){
        visited[i+1][j]=true;
        solveMaze(maze,i+1,j,row,col,visited,path, output + 'D');

        visited[i+1][j]=false;
    }

    //Left i j-1
    if(isSafe(i,j-1,row,col,maze,visited)){
        visited[i][j-1]=true;
        solveMaze(maze,i,j-1,row,col,visited,path,output + 'L');

        visited[i][j-1]=false;
    }

    //Right i j+1
    if(isSafe(i,j+1,row,col,maze,visited)){
        visited[i][j+1]=true;
        solveMaze(maze,i,j+1,row,col,visited,path,output + 'R');

        visited[i][j+1]=false;
    }

    //Up i-1 j
    if(isSafe(i-1,j,row,col,maze,visited)){
        visited[i-1][j]=true;
        solveMaze(maze,i-1,j,row,col,visited,path,output + 'U');

        visited[i-1][j]=false;
    }
}

int main(){
    vector<vector<int>>maze={{1,0,0},
                             {1,1,0},
                             {1,1,1}};
    int row=3;
    int col=3;

    if(maze[0][0]==0){
        cout<<"No path exist"<<endl;
    }

    vector<vector<bool>>visited(row,vector<bool>(col,false));

    visited[0][0]=true;

    vector<string>path;
    string output="";

    solveMaze(maze,0,0,row,col,visited,path,output);

    for( auto i:path){
        cout<<i<<endl;
    }
    return 0;
}