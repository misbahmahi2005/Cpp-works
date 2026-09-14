#include<iostream>
#include<vector>

using namespace std;

int n,m;

vector<vector<int>>graph;
vector<int>soln;

bool isSafe(int vertex, int colour){

    for(int i=1;i<=n;i++){

        if(graph[vertex][i]==1&&soln[i]==colour){
          return false;

        }

    }

   return true;

}

void mColouring(int vertex){
    
    static int SolutionNo=1;

    if(vertex>n){

     cout<<"Solution "<<SolutionNo++<<"\n";
     for(int i=1;i<=n;i++){
        cout<<soln[i]<<" ";

     }

     cout<<"\n\n";
     return;

    }

    for(int color=1;color<=m;color++){
     
        if(isSafe(vertex,color)){

            soln[vertex]=color;
            mColouring(vertex+1);
            soln[vertex]=0;

        }

    }
   
}


int main(){

    cout<<"Enter the number of verteces: ";
    cin>>n;

    cout<<"Enter the nunber of colours: ";
    cin>>m;


    graph.resize(n+1,vector<int>(n+1));
    soln.resize(n+1,0);

    cout<<"Adjacency Matrix: ";

    for(int i=1;i<=n;i++){
      for(int j=1;j<=n;j++){
        cin>>graph[i][j];

      }

    }

    mColouring(1);

    return 0;

}