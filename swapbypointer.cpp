#include<iostream>
using namespace std;
int main(){
  int x = 2;
  int y = 3;
  cout<<x<<"  "<<y<<endl;
  int* p = &x;
  x = y;
  y = *p;
  cout<<x<<"  "<<y;
}