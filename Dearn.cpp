
#include<bits/stdc++.h>

using namespace std;

int solve(vector<int>&nums){

    vector<int>a(nums.size(),0);

    for(int i=0;i<nums.size();i++){
       a[nums[i]]+=nums[i];

    }

     int dp[nums.size()];

     dp[0]=a[nums[0]];

     if(nums.size()>=2){
        dp[1]=max(dp[0],a[nums[2]]);

     }


     if(nums.size()>2){

        for(int i=1;i<nums.size();i++){
           dp[i]=max(dp[i-1],a[i]);

        }

     }

     

     return dp[nums.size()-1];
     
}

int main(){

    int n;

    cin>>n;

    vector<int>nums(n);

    for(int i=0;i<n;i++){
      cin>>nums[i];

    }

    int m=solve(nums);

    cout<<m;


}