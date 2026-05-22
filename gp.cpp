#include<iostream>
using namespace std;
int main (){
    int i;
    int n;
    int a =1;
    cout<<"how many terms you need";
    cin>>n;
    for(i=1;i<=n;i++){
        cout<<a<<" ";
        a=a*2;
    }
}