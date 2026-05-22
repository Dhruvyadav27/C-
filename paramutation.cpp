#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"number";
    cin>>n;
    int r;
    cout<<"number2";
    cin>>r;
    int a=1;
  for(int i=2;i=n;i++){
      a*=i;
  }
  int b=1;
  for(int i=2;i=r;i++){
    b*=i;
  }
  int c=1;
  for(int i=2;i=(n-r);i++){
     c*=i;
  }
  cout<<a/(b*c);
}