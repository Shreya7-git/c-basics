#include<iostream>
using namespace std;

int sumOfDigit(int n){
    int sum=0;
    while(n>0){
        sum+=(n%10);
        n=n/10;
    }
    return sum;
}

int main(){
    int n;
    cout<<"Enter n : ";
    cin>>n;
    cout<<"The sum of digits of "<<n<<" is "<<sumOfDigit(n);
    return 0;
}