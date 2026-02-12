#include<iostream>
using namespace std;

void even_odd(int arr[n]){
  int n=sizeof(arr);
  int sum=0;
  int  multiplication=1;
  for(int i=0;i<n;i++){
    if(arr[i]%i==0){
      sum+=arr[i];
    }
    else{
      multiplication*=arr[i];
    }
  }
  cout<<"summation of even is : "<<sum<<endl;
  cout<<"Multiplication of odd is :"<<multiplication<<endl;
}

//larget element in array
void largest(int arr[n]){
  int n=sizeof(arr);
  int largest=arr[i];
  int temp;
  for(int i=0;i<n;i++){
    if(arr[i]<arr[i+1]){
      temp=arr[i];
      arr[i]=arr[i+1];
      arr[i+1]=temp;
    }
  }
  cout<<"the largest element is : "<<temp;
}


int main(){
  int n,x;
  cout<<"Enter the size of the array : ";
  cin>>n;
  int arr[n];
  cout<<"Enter the elements : ";
  for(int i=0;i<n;i++){
    cin>>arr[i];
  }
  even_odd(arr);

//   // //deletion from last
//   // arr[n-1]=NULL;
//print the array
 for(int i=0;i<n;i++){
   cout<<arr[i];
}
//   // cout<<endl;
//   //deletion from start
//   arr[0]=NULL;
//   for(int i=0;i<n-1;i++){
//     arr[i]=arr[i+1];
//   }
//     //print the array
//   for(int i=0;i<n;i++){
//     cout<<arr[i];
//   }

 }
