#include <iostream>

using namespace std;
class a
{
public :
    string enginemodel,vehiname,vehiemodel;
    int rpm,tops,mileage;
    int year;

    a()
    {
        vehiname="Honda CBR";
        vehiemodel="250 R";
        year=2019;

    }

    a(int arpm,int atops)
    {
        rpm=arpm;
        tops=atops;
    }

    a(int amil,int arpm,int atops)
    {
        mileage=amil;
        rpm=arpm;
        tops=atops;
    }
    a(string avehin,string avehim,int yr)
    {
        vehiname=avehin;
        vehiemodel=avehim;
        year=yr;
    }





    void display()
    {
        cout<<"Vehicle Name : "<<vehiname<<endl;
        cout<<"Vehicle Model : "<<vehiemodel<<endl;
    }
    void display(int arpm,int atops,int amileage)
    {
        cout<<"Vehicle Rpm : "<<arpm<<endl;
        cout<<"Vehicle Mileage : "<<atops<<endl;
        cout<<"Vehicle Top Speed : "<<amileage<<endl;
    }
    void display(int arpm,string name,int atops,int amileage)
    {
        cout<<"Vehicle Name : "<<name<<endl;
        cout<<"Vehicle Rpm : "<<arpm<<endl;
        cout<<"Vehicle Mileage : "<<atops<<endl;
        cout<<"Vehicle Top Speed : "<<amileage<<endl;
    }
    void display(int arpm,string name,string model,string engine,int atops,int amileage)
    {
        cout<<"Vehicle Name : "<<name<<endl;
        cout<<"Vehicle Model : "<<model<<endl;
        cout<<"Vehicle Engine Model : "<<engine<<endl;
        cout<<"Vehicle Rpm : "<<arpm<<endl;
        cout<<"Vehicle Mileage : "<<atops<<endl;
        cout<<"Vehicle Top Speed : "<<amileage<<endl;
    }
    void display(string name,string model,string engine,int atops,int amileage,int yr,int arpm)
    {
        cout<<"Vehicle Name : "<<name<<endl;
        cout<<"Vehicle Model : "<<model<<endl;
        cout<<"Vehicle Engine Model : "<<engine<<endl;
        cout<<"Vehicle Model Year: "<<yr<<endl;
        cout<<"Vehicle Rpm : "<<arpm<<endl;
        cout<<"Vehicle Mileage : "<<atops<<endl;
        cout<<"Vehicle Top Speed : "<<amileage<<endl;
    }





};
int main()
{
    a obj1;
    a obj2(3500,210);
    a obj3(25,2500,180);
    a obj4("BMW","RR",290);
    cout<<"*********** \n";
    obj1.display();
    cout<<"*********** \n";
    obj2.display(2000,110,20);
    cout<<"*********** \n";
    obj3.display(2500,"Yamaha",200,35);
    cout<<"*********** \n";
    obj4.display(5000,"Hero","Splendar","Abs tech",150,75);
    cout<<"*********** \n";
    obj4.display("Honda","Dio","Abs H-Tech",110,60,2012,1500);
    cout<<"*********** \n";

    return 0;
}
