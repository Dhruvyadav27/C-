#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the number";
    cin>>n;
    int sum=0;
    for(int i = 1 ; i<=n ; i++){
        int m = n%10;
        if(m%2==0){
            sum += m;
        }
        n/=10;
    }
    cout << sum;
}