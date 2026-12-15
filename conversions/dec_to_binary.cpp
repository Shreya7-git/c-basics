#include<iostream>
using namespace std;

int decToBinary(int n){
    int ans=0, pow=1;
    while(n>0){
        ans+=((n%2)*pow);
        n=n/2;
        pow*=10;
    }
    return ans;
}

int main(){
    int n;
    cout<<"Enter n : ";
    cin>>n;
    cout<<"The binary conversion of "<<n<<" is "<<decToBinary(n);
    return 0;
}