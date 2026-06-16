#include<iostream>
using namespace std;
int main(){
    int size;
    cout<<"enter size of an array: " ;
    cin>>size;
    int arr[size];
    for(int i=0; i<size; i++){
        cout<<"enter element at"<<i<<endl;
        cin >> arr[i];
    }
    for(int i=0; i<size; i++){
        cout<<arr[i]<<endl;
    }
}