
#include<iostream>
using namespace std;
int main(){
  int n;
  int arr[n];
  cout<<"Enter the size : ";
  cin>>n;
  cout<<"Enter the elments : ";
  for(int i=0;i<n;i++){
    cin>>arr[i];
  }
  cout<<endl;
  int key=0;
  for(int i=key;i<n;i++){
    if(arr[key]<arr[i+1]){
      key=i+1;
    }
  }
        cout<<"the  largest element is : "<<arr[key];
  }

