#include<iostream>
#include<vector>
#include<cmath>

using namespace std;

int n;

vector<int>soln;

bool isSafe(int row, int col){

   for(int i=1;i<row;i++){
    if(soln[i]==col||abs(soln[i]-col)==abs(i-row)){
        return false;
    }

   }

   return true;

}

void nQueens(int row){
    if(row>n){

        static int solutionNo=1;

        for(int i=1;i<=n;i++){
            cout<<soln[i]<<" ";
          
        }

          cout<<"\n\n";
          return;

    }

    for(int col=1;col<=n;col++){

        if(isSafe(row,col)){
            soln[row]=col;
            nQueens(row+1);
            soln[row]=0;

        }

    }

}

int main(){


cout<<"Enter the value of n: ";
cin>>n;

soln.resize(n+1,0);

nQueens(1);

return 0;


}