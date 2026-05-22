#include<iostream>
using namespace std;
class student {
    public:
    int x;
    student(){}
    student (int q){
       x=q; 
    }
    student(const student &obj){
      x=obj.x;
    }

};
int main (){
   student y(23);
   student z=y;
   cout<<z.x;
}