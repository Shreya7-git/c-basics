#include<iostream>
using namespace std;

void prime(int n){
    for(int i=2;i<=n;i++){
        int flag=0;
        for(int j=2;j*j<=i;j++){
            if(i%j==0){
                flag=1;
            }
        }
        if(flag==0)
        cout<<i<<" ";
    }
}

int main(){
    int n;
    cout<<"Enter n : ";
    cin>>n;
    prime(n);
    return 0;
}