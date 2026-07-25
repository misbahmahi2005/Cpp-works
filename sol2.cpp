#include<bits/stdc++.h>


using namespace std;

int main(){

    int a=0,b=0;

    cin>>a>>b;

    int ans=a-b;

    int sol=0;


    if(a!=10000&&b!=10000&&a!=b){
      sol=ans+1;

    }

    if(a==b){
        sol=ans+1;
    }

    else if(a==10000||b==10000){

        sol=ans-1;

    }

    cout<<sol;


}