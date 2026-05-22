#include<iostream>
using namespace std;
int main(){
    int n=83294;
    int b=0 ,c;
    for(int i=1;i<n;i++){
       b+=1;
       n/=10;
       //if(n<10){
       // break;
      // } 
    }
    cout<<b;
}