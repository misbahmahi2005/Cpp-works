
#include<bits/stdc++.h>


using namespace std;

int main(){


    int t;

    cin>>t;

    int n;

    while(t--){
        
       cin>>n ;

       vector<int>a(n+1), pref(n+1, INT_MAX), suff(n+2);

       for(int i=1;i<=n;i++){

        cin>>a[i];

       }

      for(int i=1;i<=n;i++){

        pref[i]=min(pref[i-1],a[i]);

      }

      for(int i=n;i>=1;i--){

        suff[i]=max(suff[i+1],a[i]);


      }

      vector<int>b(n+1);

      for(int i=1;i<=n;i++){
       
        if(a[i]<=pref[i]||a[i]>=suff[i]){
            b[i]=1;

        }

        else{

            b[i]=0;

        }

      }

        for(int i=1;i<=n;i++){

            cout<<b[i];

        }
       
        cout<<"\n";


    }

    return 0;
    
}