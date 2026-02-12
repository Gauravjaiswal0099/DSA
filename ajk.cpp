#include<iostream>
#include<vector>
using namespace std;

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

int main(){
 vector<int> arr={0,-43,43,-34,78,34,21,-423};
 int n=arr.size();
    bubble_sort(arr);
        for(int i=0;i<n;i++){
      cout<<arr[i]<<" ";
        }
        return 0;
}