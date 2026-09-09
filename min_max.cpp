#include<iostream>
#include<vector>

using namespace std;

struct Pair{

    int minimum;
    int maximum;

};

Pair findMinMax(vector<int>&arr, int low , int high){

    Pair result;

    if(low==high){
        result.minimum=arr[low];
        result.maximum=arr[high];

        return result;

    }

    if(low+1==high){

        if(arr[low]<arr[high]){
            result.minimum=arr[low];
            result.maximum=arr[high];

            return result;

        }

        else{

            result.minimum=arr[high];
            result.maximum=arr[low];
            return result;

        }


    }

    int mid=(low+high)/2;

    Pair left=findMinMax(arr,low,mid);
    Pair right=findMinMax(arr,mid+1,high);

    result.minimum=min(left.minimum,right.minimum);
    result.maximum=max(left.maximum,right.maximum);

    return result;


}

int main(){

    int n;

    cin>>n;

    vector<int>arr(n);

    for(int i=0;i<n;i++){
        cin>>arr[i];

    }

    Pair sol=findMinMax(arr,0,arr.size()-1);

    cout<<"The minimum value is: "<<sol.minimum<<"\n";
    cout<<"The maximum value is: "<<sol.maximum<<"\n";

    return 0;

}