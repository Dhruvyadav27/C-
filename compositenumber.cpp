#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"number";
    cin>>n;
    int a=1;
    for(int i=2;i<=n/2;i++){
        if(n%i==0){
            a=i;
            break;
        }
   
    }
    if(a>2){
        cout<<"composite number";
    }
    else{
        cout<<"not a composite number";
    }
}