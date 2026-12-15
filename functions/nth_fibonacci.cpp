#include<iostream>
using namespace std;

int fibo(int n){
    int c;
    if(n==0){
        return 0;
    }
    else if(n==1)
    return 1;
    else {
        int a=0,b=1;
        for(int i=2;i<=n;i++){
            c=a+b;
            a=b;
            b=c;
        }
    }
    return c;
}

int main(){
    int n;
    cout<<"Enter n : ";
    cin>>n;
    cout<<"The "<<n<<"th fibonacci number is "<<fibo(n);
    return 0;
}