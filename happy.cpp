#include<iostream>
using namespace std;
    bool isHappy(int n) {
        int num=n;
        int sum=0;
        while(num>0){
            sum+=(num%10)*(num%10);
            num=num/10;
        }
        if(sum!=1){
            isHappy(sum);
        }
        return true;
    }

int main(){
    int n;
    cout<<"Enter the number : ";
    cin>>n;
    if(isHappy(n)){
      cout<<n<<" is a happy number";
    }
    return 0;
}