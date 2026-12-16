#include<iostream>
using namespace std;

//with loop
/*
void powerOfTwo(int n){
    int flag=0;
    if (n==1)
    cout<<"The number is A power of 2";
    return;
    while(n>1){
        int rem=n%2;
        if(rem!=0){
            flag=1;
            break;
        }
        n/=2;
    }
    if(flag==1)
    cout<<"the no is NOT A power of two";
    else 
    cout<<"the no is A power of two";
    return;
}
*/

//without loop
void powerOfTwo(int n){
    if(n>0 && (n & (n-1))==0){
        cout<<"The number is A power of 2";
    }
    else{
        cout<<"The number is NOT A power of 2";
    }
}

int main(){
    int n;
    cout<<"Enter n : ";
    cin>>n;
    powerOfTwo(n);
    return 0;
}