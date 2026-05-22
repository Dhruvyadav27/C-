#include<iostream>
using namespace std;
int main(){
    int f=10;
    int g=0;
    for(int i=1;i<=10;i++){
        g+=1;
        if(g==7){
            break;
        }
    }
    cout<<"tanker is full";
}