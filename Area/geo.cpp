#include "geo.h"
#include <iostream>
using namespace std;
void square()
{ int a;
cout<<"Enter the side:";
cin>>a;
cout<<"AREA OF SQUARE:"<<a*a;


}
void circle()
{
    int r;
    cout<<"Enter the radius";
    cin>>r;
    cout<<"AREA OF RADIUS:"<<3.14*r*r;



}
void triangle()
{ int b,h;
cout<<"Enter the base";
cin>>b;
cout<<"Enter the height";
cin>>h;
cout<<"AREA OF TRIANGLE:"<<1/2*b*h;


}
