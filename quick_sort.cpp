#include<iostream>
#include<vector>

using namespace std;


int partition(vector<int>&arr,int low, int high){

 int pivot=arr[low];

 int i=low+1;
 int j=high;

 while(true){

    while(i<=high&&arr[i]<=pivot){
        i++;

    }

    while(j>low&&arr[j]>pivot){
        j--;

    }

    if(i<j){
      swap(arr[i],arr[j]);

    }

    else{
        swap(arr[low],arr[j]);
       break;
    }


 }

 return j;

}


void quicksort(vector<int>&arr,int low, int high){

    if(low<high){
    
        int pivotIndex=partition(arr,low,high);
        quicksort(arr,low,pivotIndex-1);
        quicksort(arr,pivotIndex+1,high);

    }


}


int main(){


    int n;

    cin>>n;


    vector<int>arr(n,0);

    for(int i=0;i<n;i++){

        cin>>arr[i];

    }

    quicksort(arr,0,arr.size()-1);

    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";

    }
    

    return 0;

}