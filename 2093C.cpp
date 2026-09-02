

#include<bits/stdc++.h>

using namespace std;

int main(){

    long n;

    cin>>n;

    while(n--){

        long long x,m;

        cin>>x>>m;

        long long av=0;

        long long p=0;

        p=x;


        while(p!=0){

            p=p/10;

            av++;

        }

        long long y=0;

        for(int i=0;i<m;i++){
          
          y=x+y*pow(10,av);

        }

        long long l=sqrt(y);

        long long t=0;

        for(int i=2;i<=l;i++){


            if(y%i==0){
                t=1;
                break;

            }

        }

        if(t==1||y==1){
            cout<<"NO"<<"\n";

        }

        else{

            cout<<"YES"<<"\n";

        }


    }

}