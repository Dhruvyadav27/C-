#include<iostream>
using namespace std;
class student{
 public:
  string a;
  int b;
  char c;
};
int main(){
  student s1;
 // s1.a = "mulayam yadav";
  s1.b = 19;
  s1.c = 'h';
  // here s1 is a object and student is a class
  cin>>s1.a;
  cout<<s1.a;
}