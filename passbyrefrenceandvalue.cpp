#include<iostream>
using namespace std;
void swap(int& x, int& y){ // it is pass by refrence ( space cahnge)
   // void swap(int x, int y) it is pass by value (value change)
    int t = x;
    x = y;
    y=t;
}
main(){
    int x=4;
    int y = 5;
    cout<<x<<"  "<<y<<endl;
    swap(x,y);
    cout<<x<<"  "<<y;
}