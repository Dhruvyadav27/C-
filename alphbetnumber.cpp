#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"number";
    cin>>n;
  for (int j =1;j<=n;j++){
    if(j%2==0){
   for(int i=1;i<=j;i++){
        cout<<(char)(i+64);
   }
}
  else{
  for(int k=1;k<=j;k++){
        cout<<k;
  }
}
  cout<<endl;
 }
}