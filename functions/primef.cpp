#include<iostream>
using namespace std;

void prime(int n){
    int flag=0;
    if(n==1 || n<=0){
        cout<<"neither prime nor composite\n";
        return;
    }
    else{
        for(int i=2;i*i<=n;i++){
            if(n%i==0)
            flag=1;
        }
    }
    if(flag) 
        {cout<<"Composite no\n";}
    else 
        {cout<<"Prime no\n";}
}

int main(){
    int n;
    cout<<"Enter n : ";
    cin>>n;
    prime(n);
}