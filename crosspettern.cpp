#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"column";
    cin>>n;
    int a=1,b=n;
  for (int i =1;i<=n;i++){
    for(int j=1;j<=n;j++){
        if(j==a || j==b){
        cout<<"*";
    }
   
 else{
    cout<<" ";
 }
}
a+=1;
b-=1;
  cout<<endl;
 }
}