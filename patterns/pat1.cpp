#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"Enter n : ";
    cin>>n;
    for(int i=1;i<=n;i++){
        for(char j=65;j<65+n;j++){
            cout<<j<<" ";
        }
        cout<<endl;
    }
    return 0;
}