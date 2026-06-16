#include<iostream>
using namespace std;
class student{
 public:
 int b;
  string name;
  char c;
  
};
int main(){
 student *s1 = new student;
 (*s1).name = "Dhruv yadav";
 cout<<(*s1).name;
 
}