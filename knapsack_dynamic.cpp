#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;




int main(){

  int n,W;

  cout<<"Enter the number of objects and knapsack capacity: ";

  cin>>n>>W;

  vector<int>weight(n+1);vector<int>profit(n+1);
  cout<<"Enter the amount of weight profit ";

  for(int i=1;i<=n;i++){
     cin>>weight[i];
     cin>>profit[i];

  }


  vector<vector<int>>dp(n+1,vector<int>(W+1,0));

  for(int i=1;i<=n;i++){

    for(int j=0;j<=W;j++){
     
        if(weight[i]<=j){
            dp[i][j]=max(dp[i-1][j],profit[i]+dp[i-1][j-weight[i]]);

        }

        else{
            dp[i][j]=dp[i-1][j];

        }

    }

  }

  for(int i=1;i<=n;i++){

    for(int j=0;j<=W;j++){
        cout<<dp[i][j]<<" ";

    }
    cout<<"\n";

  }

  cout<<"The maximum profit is: ";

  cout<<dp[n][W]<<endl;

  vector<int>selected;
  
  int w=W;
    for(int i=n;i>0;i--){
     if(dp[i][w]!=dp[i-1][w]){
      selected.push_back(i);
      w-=weight[i];

     }
    
  }

  reverse(selected.begin(),selected.end());

  cout<<"Selected Item \n";

  cout<<"Object\tWeight\tProfit\n";

  for(int item:selected){
    cout<<item<<"\t"<<weight[item]<<"\t"<<profit[item]<<endl;

  }

}