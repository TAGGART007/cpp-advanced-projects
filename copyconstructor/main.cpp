#include <iostream>

using namespace std;
class A
{
public :
    int a,b,c;
    int num[10];
    A()
    {
        cout<<"Default constructor";
        cout<<sizeof(num);

    }
    A(int a1,int b1,int c1)
    {
        a=a1;
        b=b1;
        c=c1;
        cout<<"default constructor value:"<<a<<b<<c;

    }
    A(A&obj4)
    { a=obj4.a;
    b=obj4.b;
    c=obj4.c;
    cout<<"Copy constructor value:"<<a<<b;

    }
    void printvalues()
    {
        cout<<"\n copy constructor"<<a<<b;

    }

};
int main()
{
    A dobj1;
    A obj1(13,23,33);
    A obj2(obj1);
    A obj3 =obj1;
    obj1.printvalues();
    obj2.printvalues();
    obj3.printvalues();
    cout << "Hello world!" << endl;
    return 0;
}
