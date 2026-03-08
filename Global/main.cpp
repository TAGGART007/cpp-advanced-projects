#include <iostream>
#include <math.h>

using namespace std;
class ayana
{
    public:int num1;
            int num2;
            int num3;



    int add()
    {
        cout<<"Enter the Values";
        cin>>num1;
        cin>>num2;
        num3= num1+num2;
        cout<<"ADD:" ;
        return num3;

    }
    int sub()
    {
    num3=num1-num2;
    cout<<"SUB:";
    return num3;

    };
     int multi()
    {
    num3=num1*num2;
    cout<<"Multi:";
    return num3;

    };


    void div();
    void mod();
    void po();


};
void ayana::div()
{
num3=num1/num2;
cout<<"Div:"<<num3;

}
void ayana::mod()
{
num3=num1%num2;
cout<<"Mod:"<<num3;

}
void ayana::po()
{
num3=pow(num1,num2);
cout<<"Power:"<<num3;

}

int main()
{ ayana v;
cout << v.add();
cout<<v.sub();
v.div();
v.mod();
cout<<v.multi();
v.po();
return 0;
}
