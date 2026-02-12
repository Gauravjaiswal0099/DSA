#include<iostream>
using namespace std;

int fac(int n){
  int factorial;
  if(n==1){
    return 1;
  }
  else{
    factorial=n*fac(n-1);
  }
  return factorial;
}

int strong(int n){
  int sum=0;
  int temp=n;
  while(temp>0){
    sum+=fac(temp%10);
    temp=temp/10;
  }
  if (sum==n){
    cout<<n<<" is a strong number";
  }
  else{
    cout<<n<<" is not a strong number";
  }
}

int main(){
  int n;
  cout<<"Enter a number : ";
  cin>>n;
  strong(n);
  return 0;
}