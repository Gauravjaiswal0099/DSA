#include<iostream>
#include<vector>
using namespace std;

//Bubble sort 

int bubble_sort(vector<int>& arr){
  int n=arr.size();
  int temp;
  for(int i=0;i<n;i++){
    for(int j=0;j<n-i-1;j++)
    if(arr[j]>arr[j+1]){
      temp=arr[j];
      arr[j]=arr[j+1];
      arr[j+1]=temp;
    }
  }
}

//Max product

int Max(vector<int>&arr){
  int n=arr.size();
  bubble_sort(arr);
  int max_1=(arr[n-1]*arr[n-2]*arr[n-3]);
  int max_2=(arr[0]*arr[1]*arr[n-1]);
  cout<<max(max_1,max_2);
    }
  

  int main(){
    vector<int> arr;
    cout<<"type -1 to stop entering the array"<<endl;
    cout<<"Enter the elements of the array: ";
    int x;
    while(true){
      cin>>x;
      if(x==-1)break;
      arr.push_back(x);
    }
    Max(arr);
    return 0;
  }
