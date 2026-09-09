#include<iostream>
#include<vector>

using namespace std;

void merge(vector<int>&arr, int low, int mid, int high){

    int i=low;
    int j=mid+1;
    
    vector<int>temp;

    while(i<=mid&&j<=high){

       if(arr[i]<=arr[j]){
        temp.push_back(arr[i]);
        i++;

       }
       
       else{
        temp.push_back(arr[j]);
        j++;

       }
 

    }

     while(i<=mid){
        temp.push_back(arr[i]);
        i++;
       }

       while(j<=high){
        temp.push_back(arr[j]);
        j++;

       }

   for(int k=0;k<temp.size();k++){

    arr[low+k]=temp[k];

   }

}


 void mergesort(vector<int>&arr, int low, int high){

    if(low<high){

        int mid=(low+high)/2;

        mergesort(arr,low,mid);
        mergesort(arr,mid+1,high);
        merge(arr,low,mid,high);

    }

 }

int main(){

    int n;

    cin>>n;

    vector<int>arr(n,0);

    for(int i=0;i<n;i++){
        cin>>arr[i];

    }

    mergesort(arr,0,arr.size()-1);

    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";

    }

    return 0;

}