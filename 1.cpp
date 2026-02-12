#include<iostream>
using namespace std;

int reverse(int n){
  int ans=0;
  while(n>0){
    int ld=n%10;
    ans=ans*10+ld;
    n=n/10;
  }
  return ans;
}

int main(){
  int n;
  cout<<"Enter a number : ";
  cin>>n;
  int r=reverse(n);
  cout<<"the reverse is : "<<r<<endl;
  return 0;
}