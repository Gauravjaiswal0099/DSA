#include<iostream>
using namespace std;

int main(){
  int n;
  cout<<"Enter number of rows : ";
  cin>>n;

  for(int i=1;i<=n;i++){
    if(i=1 || i==n ){
      cout<<" * ";
    }
    else{
      cout<<" * ";
      for(int j=1;j<=n+1-2;j++){
          cout<<"  ";
          cout<<"* ";
      }
    }
  }
  return 0;
}