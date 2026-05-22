#include<iostream>
using namespace std;
int main (){
    int L,B;
    cin>>L;
    cin>>B;
    int area=L*B;
    int perimeter=2*(L+B);
    if(area>perimeter)
        cout<<"yes";
    else
        cout<<"no";
}