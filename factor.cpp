#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"number";
    cin>>n;
   // int a=1;
   // for(int i=1;i<=n/2;i++){
      //  if(n%i==0){
        //    a=i;
        //}
    //}
    //cout<<a;
    //another way
    for(int i =n/2;n>=1;i--){
        cout<<i;
        break;
    }
}