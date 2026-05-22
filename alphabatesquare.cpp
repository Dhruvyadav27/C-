#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"number";
    cin>>n;
  for (int j =1;j<=n;j++){
   for(int i=1;i<=n;i++){
    cout<<(char)(i+64)<<" ";
   }
  cout<<endl;
 }
}