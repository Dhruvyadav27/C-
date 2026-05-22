#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter how many letters in your name : ";
    cin>>n;
    switch(n){
       case 4 :
        int a,b,c,d;
         cout<<"enter the number of first letter(like a=1,b=2) : ";
         cin>>a;
         cout<<"enter the number of second letter(like a=1,b=2) : ";
         cin>>b;
         cout<<"enter the number of third letter(like a=1,b=2) : ";
         cin>>c;
         cout<<"enter the number of fourth letter(like a=1,b=2) : ";
         cin>>d;
         cout<<"your name is : "<<char(96+a)<<char(96+b)<<char(96+c)<<char(96+d);
         break;
         case 5 :
         int e,f,g,h,i;
          cout<<"enter the number of first letter(like a=1,b=2) : ";
          cin>>e;
          cout<<"enter the number of second letter(like a=1,b=2) : ";
          cin>>f;
          cout<<"enter the number of third letter(like a=1,b=2) : ";
          cin>>g;
          cout<<"enter the number of fourth letter(like a=1,b=2) : ";
          cin>>h;
          cout<<"enter the number of fifth letter(like a=1,b=2) : ";
          cin>>i;
          cout<<"your name is : "<<char(96+e)<<char(96+f)<<char(96+g)<<char(96+h)<<char(96+i);
          break;
          case 6 :
          int j,k,l,m,n,o;
           cout<<"enter the number of first letter(like a=1,b=2) : ";
           cin>>j;
           cout<<"enter the number of second letter(like a=1,b=2) : ";
           cin>>k;
           cout<<"enter the number of third letter(like a=1,b=2) : ";
           cin>>l;
           cout<<"enter the number of fourth letter(like a=1,b=2) : ";
           cin>>m;
           cout<<"enter the number of fifth letter(like a=1,b=2) : ";
           cin>>n;
           cout<<"enter the number of sixth letter(like a=1,b=2) : ";
           cin>>o;
           cout<<"your name is : "<<char(96+j)<<char(96+k)<<char(96+l)<<char(96+m)<<char(96+n)<<char(96+o);
           break;
         case 7 :
          int p,q,r,s,t,u,v;
           cout<<"enter the number of first letter(like a=1,b=2) : ";
           cin>>p;
           cout<<"enter the number of second letter(like a=1,b=2) : ";
           cin>>q;
           cout<<"enter the number of third letter(like a=1,b=2) : ";
           cin>>r;
           cout<<"enter the number of fourth letter(like a=1,b=2) : ";
           cin>>s;
           cout<<"enter the number of fifth letter(like a=1,b=2) : ";
           cin>>t;
           cout<<"enter the number of sixth letter(like a=1,b=2) : ";
           cin>>u;
           cout<<"enter the number of seventh letter(like a=1,b=2) : ";
           cin>>v;
           cout<<"your name is : "<<char(96+p)<<char(96+q)<<char(96+r)<<char(96+s)<<char(96+t)<<char(96+u)<<char(96+v);
           break;
           case 8 :
           int aa,ab,ac,ad,ae,af,ag,ah;
            cout<<"enter the number of first letter(like a=1,b=2) : ";
            cin>>aa;
            cout<<"enter the number of second letter(like a=1,b=2) : ";
            cin>>ab;
            cout<<"enter the number of third letter(like a=1,b=2) : ";
            cin>>ac;
            cout<<"enter the number of fourth letter(like a=1,b=2) : ";
            cin>>ad;
            cout<<"enter the number of fifth letter(like a=1,b=2) : ";
            cin>>ae;
            cout<<"enter the number of sixth letter(like a=1,b=2) : ";
            cin>>af;
            cout<<"enter the number of seventh letter(like a=1,b=2) : ";
            cin>>ag;
            cout<<"enter the number of eighth letter(like a=1,b=2) : ";
            cin>>ah;
            cout<<"your name is : "<<char(96+aa)<<char(96+ab)<<char(96+ac)<<char(96+ad)<<char(96+ae)<<char(96+af)<<char(96+ag)<<char(96+ah);
            break;
    }
}