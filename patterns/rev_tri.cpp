#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"Enter n : ";
    cin>>n;
    for(int i=0;i<n;i++){
        for(int j=i+1;j>0;j--){
            //cout<<j<<" ";
            cout<<char(j+64)<<" ";
        }
        cout<<endl;
    }
    return 0;
}