#include <iostream>

using namespace std;
class s
{
      public:int num1;
            int num2;
            int num3;



    void add()
    {
        cout<<"Enter the Values";
       // cin>>num1;/*
        cin>>num2;
        num3= num1+num2;
        cout<<"ADD:"<<num3<<endl;

    }
    void sub(int a,int b)
    {
        num3=a-b;
        cout<<"SUB:"<<num3<<endl;

    }


};

int main()
{ s v;
v.add();
v.sub(v.num1,v.num2);



    return 0;
}
