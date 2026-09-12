#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

struct Job{
    string id;
    int deadline;
    int profit;

};

bool compare(Job a , Job b){
   
    return a.profit>b.profit;

}

int main(){

    int n;
    cout<<"Enter the number of jobs: ";
    cin>>n;
   
    vector<Job>job(n);

    for(int i=0;i<n;i++){
        cin>>job[i].id>>job[i].deadline>>job[i].profit;

    }
     
    sort(job.begin(),job.end(),compare);

     int maxDeadline=0;

     for(int i=0;i<n;i++){
        maxDeadline=max(maxDeadline,job[i].deadline);

     }

     vector<string>slot(maxDeadline+1,"-");
     vector<bool>occupied(maxDeadline+1,false);

     int totalprofit=0;

     for(int i=0;i<n;i++){

        for(int j=job[i].deadline;j>=1;j--){
          if(!occupied[j]){
          occupied[j]=true;
          slot[j]=job[i].id;
          totalprofit+=job[i].profit;
          break;
          
        }

        }
       
     }

  for(int i=0;i<=maxDeadline;i++){

    if(occupied[i]){
        cout<<"Time slot: "<<i<<" --> "<<slot[i]<<endl;
    }
    

  }


  cout<<"The maximum profit is: "<<totalprofit<<endl;

  return 0;

  
}