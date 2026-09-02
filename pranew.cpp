#include<bits/stdc++.h>


using namespace std;

int maximalSquare(vector<vector<char>>& matrix) {

    int ans=0;
    int r=matrix.size();
    int c=matrix.empty()? 0:matrix[0].size();

    vector<vector<int>>dp(r,vector<int>(c,0));

    for(int i=0;i<r;i++){

       for(int j=0;j<c;j++){
        
        if(matrix[i][j]=='1'){
         if(i==0||j==0){
          dp[i][j]=matrix[i][j]-'0';

        }

        else{
            dp[i][j]=min({dp[i][j-1],dp[i-1][j],dp[i-1][j-1]})+1;

        }
        
        
        }

        if(dp[i][j]>ans){
            ans=dp[i][j];

        }

        

       }

    }

    int ans2=0;

    ans2=ans*ans;

    return ans2;

}

int main(){

   int m;

   int n;

   cin>>m>>n;

   vector<vector<char>>matrix(m,vector<char>(n,0));

   for(int i=0;i<m;i++){

    for(int j=0;j<n;j++){
      cin>>matrix[i][j];

    }


   }


   int p=maximalSquare(matrix);

   cout<<p;

    
   return 0;

}