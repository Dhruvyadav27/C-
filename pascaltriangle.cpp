#include<iostream>
using namespace std;
int factorial(int a){
    int x = 1;
    for(int i = 1; i<=a; i++){
        x*=i;
    }
    return x;
}
int ncr(int n , int r){
    return factorial(n)/(factorial(r)*factorial(n-r));
}
int main(){
    int n;
    cout<<"number";
    cin>>n;
    for(int i = 0; i <= n; i++){
        for(int k = 1; k <= n-i; k++){
            cout<<"  ";
        }
        for(int j = 0; j <=i ; j++){
            cout<<ncr(i,j)<<"   ";
        }
        cout<<endl;
    }
}