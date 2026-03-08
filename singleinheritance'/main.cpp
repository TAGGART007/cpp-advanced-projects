#include <iostream>
#include<iomanip>
using namespace std;
class fruitdetails
{
    public:
    string name[3],nm,qty,itemno,price,amt,mob;
    void inputdetails()
    {
    cout<<"Name:";
    cin>>nm;
    cout<<"Phone No:";
    cin>>mob;
    for(int i=0;i<4;i++)
    {
     cout<<"Enter the fruit purchased:"<<endl;
     cin>>name[i];
     cout<<"Enter the quantity of the fruit purchased:"<<endl;
     cin>>qty;
     cout<<"Enter the item number purchased:"<<endl;
     cin>>itemno;
     cout<<"Enter the Price:"<<endl;
     cin>>amt;

    }
    }
};
class display : public fruitdetails
{
    public:

    void disp()
    {
    cout<<"*******************************************************RELIABLE SUPERMARKET*********************************************"<<endl;
    cout<<"Name:"<<nm<<setw(30)<<"Phone No:"<<mob<<endl;
     cout<<setw(10)<<"ItemNo"<<setw(10)<<"Item"<<setw(10)<<"QUANTITY"<<setw(10)<<"Amount"<<endl;
    for(int j=0;j<4;j++)
    {
      cout<<setw(10)<<itemno[j]<<setw(10)<<name[j]<<setw(10)<<qty[j]<<setw(10)<<amt[j]<<endl;
    }

     cout<<"*******************************************************THANK YOU********************************************************"<<endl;


    }
}obj;
int main()
{
 obj.inputdetails();
 obj.disp();

    return 0;
}
