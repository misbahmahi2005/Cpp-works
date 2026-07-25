#include<bits/stdc++.h>


using namespace std;

int GCD(int a,int b){

    if(a==0){
        return b;

    }

    return GCD(b%a,a);


}

int main(){

    int t;

    scanf("%d", &t);

    while(t--){

        int n;

        scanf("%d", &n);

        int count=0;

      int a[100000];


     for(int i=0;i<n;i++){
        scanf("%d", &a[i]);

     }

     int con1=-1;
      int temp3=0;

      int temp=0;
       
      int temp2=0;



     for(int i=0;i<n;i++){
        
        int p=0,k=0;

        int l=0;

        

        if((i+1)!=n){
            p=min(a[i],a[i+1]);
            k=max(a[i],a[i+1]);
            l=i+1;
            
        }

       
        if(temp==0){
          
            temp=GCD(p,k);
            temp2=temp;

            

        }

        else if(l!=i){
       
            temp2=GCD(temp2,a[i]);

           
        }

       

        if(temp2==1){

           temp3+=1;

        }

         if(temp2!=1||(i+1)==n){

            if(temp3>=con1){
                con1=temp3;

            }

            temp3=0;
            temp=0;


        }

        
    

     }

     if(con1==0){

        con1=-1;

     }

     printf("%d\n", con1);



    }


    return 0;

}