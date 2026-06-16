#include<iostream>
using namespace std;
class student{
 private:
  string name;
  int b;
  char c;
  //setter and getter function
  public:
  void setname(string w){
    if(w.size()==0){
      cout<<"invalid name";
      return;
    }
    name=w;
  }
  //same as for all elements
  void getname(){
    cout<<name;
    // you can assign any name to function
  }
};
int main(){
 student s1;
 s1.setname("dhruv yadav");
 s1.getname();
 //getline(cin, s1.setname);
}