#include<iostream>
#include<vector>
#include<cstdlib>
#include<ctime>


using namespace std;

int partition(vector<int>&arr, int low, int high, int pivotChoice){

  if(pivotChoice==2){
  int mid=(low+high)/2;
  swap(arr[low],arr[mid]);

  }

  else if(pivotChoice==3){
    int randomIndex=low+rand()%(high-low+1);
    swap(arr[low],arr[randomIndex]);

  }

  int i=low+1;
  int j=high;
  int pivot=arr[low];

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
        break;

    }

  }

  swap(arr[low],arr[j]);

  return j;


}

void quickSort(vector<int>&arr, int low,int high, int pivotChoice){

    if(low<high){
     
        int pivotIndex=partition(arr,low,high,pivotChoice);
        quickSort(arr,low,pivotIndex-1,pivotChoice);
        quickSort(arr,pivotIndex+1,high,pivotChoice);


    }

}


int main(){

   srand(time(0));

   int n;
   cin>>n;

   int pivotChoice;

   cout<<"Give pivot choice"<<"\n";
   cout<<"1. First element: "<<"\n";
   cout<<"2. Mid element: "<<"\n";
   cout<<"3. Random element: "<<"\n";

   cin>>pivotChoice;

   vector<int>arr(n);

   for(int i=0;i<n;i++){
     cin>>arr[i];

   }

   quickSort(arr,0,arr.size()-1,pivotChoice);

   for(int i=0;i<n;i++){

    cout<<arr[i]<<" ";

   }

   return 0;


}