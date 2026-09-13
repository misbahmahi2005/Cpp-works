#include<iostream>
#include<vector>
#include<algorithm>
#include<iomanip>

using namespace std;

struct Item{

    int id;
    double profit;
    double weight;

};

bool compare(Item a, Item b){
    return (a.profit/a.weight)>(b.profit/b.weight);

}

int main(){

    int n;
    cout<<"Enter the number of items"<<" ";
    cin>>n;

    vector<Item>items(n);

    cout<<"Enter profit and weight: \n";
    

    for(int i=0;i<n;i++){
     items[i].id=i+1;
     cin>>items[i].profit>>items[i].weight;

    }

    int capacity;

    cout<<"Enter the knapsack capacity: ";
     cin>>capacity;
     
    sort(items.begin(), items.end(), compare);
    
    double totalProfit=0.0;

    cout<<"Selected Items: "<<endl;

    for(int i=0;i<n;i++){

        if(capacity==0){
            break;
        }

        if(items[i].weight<=capacity){

            cout<<"Items "<<items[i].id<<" ->100%\n";
            totalProfit+=items[i].profit;
            capacity-=items[i].weight;

        }

        else{
           
            double profit_weight_ratio=items[i].profit/items[i].weight;

            double percentage=((double)capacity/items[i].weight)*100;
            
            cout<<"Item: "<<items[i].id<<" ->"<<percentage<<"%\n";
         
            totalProfit+=capacity*profit_weight_ratio;

            capacity=0;

        }


    }


  cout<<fixed<<setprecision(2);
  cout<<"Maximum Profit: "<<totalProfit<<endl;

  return 0;


}