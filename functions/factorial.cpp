#include<iostream>
using namespace std;

int fact(int n){
    int pd=1;
    for(int i=1;i<=n;i++){
        pd*=i;
    }
    return pd;
}

int main(){
    int n;
    cout<<"Enter n : ";
    cin>>n;
    cout<<n<<"! is "<<fact(n);
}