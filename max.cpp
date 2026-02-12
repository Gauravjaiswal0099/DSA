#include<iostream>
#include<vector>
using namespace std;

//Bubble sort 

void bubble_sort(vector<int>& arr){
  int n=arr.size();
  int temp;
  for(int i=0;i<n;i++){
    for(int j=0;j<n-i-1;j++)
    if(arr[j]<arr[j+1]){
      temp=arr[j];
      arr[j]=arr[j+1];
      arr[j+1]=temp;
    }
  }
}

//function to find the maximum no. out of a given no.

void max(int n){
  vector<int> arr;
  int temp1=n;
  int temp2=n;
  int count=0;
  while(temp1>0){
    count++;
    temp1=temp1/10;
  }
  for(int i=0;i<count;i++){
    int ld=temp2%10;
    temp2=temp2/10;
    arr.push_back(ld);
  }
  bubble_sort(arr);
    cout<<"The maximum no. out of "<<n<<" is : ";
    for(int i=0;i<count;i++){
    cout<<arr[i];
  }
}

  int main(){
    int n;
    cout<<"Enter the number: ";
    cin>>n;
    max(n);
    return 0;
  }
