#include<iostream>
#include<string>
using namespace std;
int main(){
    int n, d, r;
    cin>>n>>d;
    try{
        if(d==0){
            throw "it can not divisible";
        }
        r=n/d;
        cout<<r;
    }
    catch(const char* msg){
        cerr<<"error: "<<msg;
    }
}