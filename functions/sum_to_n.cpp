#include<iostream>
using namespace std;

int sum_to_n(int n){
    int sum=0;
    for(int i=1;i<=n;i++){
        sum+=i;
    }
    return sum;
}
/*int sum_to_n(int n){
    while(n>0)
    return n+sum_to_n(n-1);
}
*/
int main(){
    int n;
    cout<<"Enter n : ";
    cin>>n;
    cout<<"the sum of numbers from 1 to "<<n<<" is "<<sum_to_n(n);
    return 0;
}