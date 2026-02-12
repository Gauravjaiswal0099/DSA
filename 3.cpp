#include<iostream>
using namespace std;

int pow(int a, int b){
  int ans=1;
  for(int i=1; i<=b; i++){
    ans=ans*a;
  }
  return ans;
}

int armstrong(int n){
  int temp1=n;
  int count=0;
  while(temp1>0){
    count++;
    temp1=temp1/10;
  }
  int sum=0;
  int temp2=n;
  while(temp2>0){
    int ld=temp2%10;
    int k=pow(ld,count);
    sum+=k;
    temp2=temp2/10;
  }
  if(sum==n){
    cout<<n<< " is armstrong";
  }
  else{
    cout<<n<< " is not armstrong";
  }
}

int main(){
  int n;
  cout<<"enter a number:"<<endl;
  cin>>n;
  armstrong(n);
  return 0;
}