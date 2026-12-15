#include<iostream>
using namespace std;

int binToDec(long long int n){
    int ans=0,pow=1;
    while(n>0){
        ans+=((n%10)*pow);
        pow*=2;
        n=n/10;
    }
    return ans;
}

int main(){
    long long int n;
    cout<<"Enter the binary number : ";
    cin>>n;
    cout<<"The decimal number is "<<binToDec(n);
    return 0;
}