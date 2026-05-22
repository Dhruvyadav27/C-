#include<iostream>
using namespace std;
int main(){
    int n,b;
    cout<<"enter the number : ";
    cin>>n;  
    if(n<=1){
        cout<<"not a prime number";
    }
    else{        
    for(int i=2;i<=(n-1);i++){
         b=n%i;
        if(b==0){
            break;
        }
    }
    if(b>0){
        cout<<"prime number";
    }
    else{
        cout<<"not a prime number";
    }
}   
}    