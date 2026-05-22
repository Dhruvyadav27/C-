#include<iostream>
using namespace std;
int main(){
   int x, y;
   cout<<"value of x axis";
   cin>>x;
   cout<<"value of y axis";
   cin>>y;
   if(x!=0 && y!=0){
        if(x>0 && y>0){
            cout<<"first quadrant";
        }
        if(x>0 && y<0){
            cout<<"third quadrant";
        }
        if(x<0 && y>0){
            cout<<"second quadrant";
        }
        if(x<0 && y<0){
            cout<<"fourth quadrant";
        }
   }
   if(x!=0 || y!=0){
        if(x=0 and y!=0){
            cout<<"y axis";
        }
        if(y=0 and x!=0){
            cout<<"x axis";
        }
   }
   else{
    cout<<"origon";
   }
}