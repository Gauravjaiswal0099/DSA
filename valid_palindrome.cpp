#include<iostream>
#include<vector>
#include<string>
#include<algorithm>
using namespace std;

int main(){
  int n;
  cout<<"Enter the number : ";
  cin>>n;
  int temp=n;
// counting frequency of digits
  int freq[10]={0};
  while(temp>0){
    freq[temp%10]++;
    temp=temp/10;
  }
// checking validity
  int odd_count=0;
  int middle_digit=-1;
  for(int d=0;d<=9;d++){
    if(freq[d]%2!=0){
      odd_count++;
      middle_digit=d;
    }
  }
  if(odd_count>1){
    cout<<"Not a valid palindrome number"<<endl;
    return 0;
  }
  string left="";
   for(int d=0;d<=9;d++){
    for(int i=0;i<freq[d]/2;i++){
      left+=char(d+'0');
    }
   }
   string right=left;
   reverse(right.begin(),right.end());
   
   if(middle_digit!=-1){
    cout<<left<<middle_digit<<right;
   }
   else{
    cout<<left<<right;
   }
}