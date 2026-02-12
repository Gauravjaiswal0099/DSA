#include<iostream>
using namespace std;
//function to check for ugly number
void ugly_number(int n){
  if(n>0){
    if(((n%2==0)||(n%3==0)||(n%5==0))&&((n%4!=0)&&(n%6!=0)&&(n%7!=0)&&(n%8!=0)&&(n%9!=0))){
      cout<<n<<" is an ugly number";
    }
    else{
      cout<<n<<" is not an ugly number";
    }
  }
  else{
     cout<<n<<" is not an ugly number";
  }
}

int main(){
  int n;
  cout<<"Enter the number : ";
  cin>>n;
  ugly_number(n);
  return 0;
}