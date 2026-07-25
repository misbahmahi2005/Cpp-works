#include<bits/stdc++.h>

using namespace std;



int main(){

    int t;

    cin>>t;

    while(t--){
      
        int n;

        cin>>n;

        int s;

        cin>>s;

        int ans=0;

        for(int i=0;i<n;i++){

          int m=0,p=0,l=0,k=0;
          
          cin>>m>>p>>l>>k;

          if(((abs(l-s)==abs(k-0))&&(abs(l-0)==abs(k-s)))||((abs(l-s)==abs(k-s))&&(abs(l-0)==abs(k-0)))){
            
            int temp1=0,temp2=0;

            temp1=l-m;
            temp2=k-p;

            if((abs(temp1-s)==abs(temp2-0))||(abs(temp1-s)==abs(temp2-s))){
                ans+=1;

            }


          }

        }
       
     
        cout<<ans<<"\n";
       
    
    }

    return 0;


}




