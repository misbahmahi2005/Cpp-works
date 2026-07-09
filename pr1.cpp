
#include<bits/stdc++.h>


using namespace std;

int main(){


    int t;

    cin>>t;

    int n;

    while(t--){
        
        int n;

        cin>>n;

        vector<int>a(n);
         vector<int>b(n);

        for(int i=0;i<n;i++){
            cin>>a[i];
            b[i]=a[i];
        }

        auto min_it=min_element(a.begin(),a.end());
        auto max_it=max_element(a.begin(),a.end());
 
        
         for(int i=0;i<n;i++){
         
            for(int j=0;j<=i;j++){
              if(a[i]<a[j]){
                b[i]=1;
                
              }
              else if(a[i]>a[j]){
                b[i]=0;
                break;
              }

            }
         
        }


        for(int i=0;i<n;i++){

            for(int j=n-1;j>=i;j--){
              
                if(a[i]>a[j]){
                    b[i]=1;
                }

                else if(a[i]<a[j]){
                    b[i]=0;
                    break;

                }

            }

        }

       
        for(int i=0;i<n;i++){
         
            if(a[i]==*min_it){
                b[i]=1;

            }

            else if(a[i]==*max_it){
                b[i]=1;

            }

        }

        b[0]=1;
        b[n-1]=1;
        

        for(int i=0;i<n;i++){

            cout<<b[i];

        }

        cout<<"\n";


    }

    return 0;
    
}

