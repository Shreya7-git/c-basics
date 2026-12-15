#include<iostream>
using namespace std;

//nCr=n!/r!*(n-r)!
int fact(int n){
    int pd =1;
    for(int i=1;i<=n;i++){
        pd*=i;
    }
    return pd;
}

int main(){
    int n,r;
    cout<<"Enter n and r respectively : ";
    cin>>n>>r;
    cout<<"The binomial coefficient for n & r is "<<fact(n)/(fact(r)*fact(n-r));
    return 0;
}
