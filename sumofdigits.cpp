#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"number";
    cin>>n;
    int a=0;
    while(n!=0){
        int rd = n%10;
        a+=rd;
        n/=10;
    }
    cout<<a;
}