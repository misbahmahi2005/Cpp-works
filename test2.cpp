#include<bits/stdc++.h>

using namespace std;

int main(){

    string s;

    cin>>s;

    int m=0;

    m=s.length();

    int con=0;

    int temp=0;


    for(int i=0;i<m;i++){

       
        if((i+1)!=m&&(s[i]==s[i+1])){
            con+=1;

        }

         if(con>=temp){
            
            temp=con;

        }

         if((i+1)!=m&&(s[i]!=s[i+1])){

            
            con=0;

        }

       

        if((con+1)==m){
            temp=con;

        }


    }

    int ans=0;

    ans=temp+1;


    cout<<ans;




}