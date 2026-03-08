#include <iostream>

using namespace std;
class overload
{ private :
    int number;
public:
    overload()
    {
        number=5;
    }
    overload(int m)
    {
        number =m;

    }
    void operator ++()
    {
        number =number+8;


    }
    void operator --()
    {
        number =number-9;


    }
    overload operator +(overload ol)
    {
        overload number2;
        number2.number=number+ol.number;
        return number2;
    }
     overload operator -(overload ol)
    {
        overload number2;
        number2.number=number-ol.number;
        return number2;

    }
     overload operator /(overload ol)
    {
        overload number2;
        number2.number=number/ol.number;
        return number2;
    }
     overload operator *(overload ol)
    {
        overload number2;
        number2.number=number*ol.number;
        return number2;
    }
    void Display()
    {

        cout<<"\nnumber is:"<<number;    }

};

int main()
{
    cout << "OPERATOROVERLOADING" << endl;
    overload t,o2(9),o4(4);
    t.Display();
    ++t;
    t.Display();
    --t;
    t.Display();
    t=t+t;
    t.Display();
    t=t-t;
    t.Display();
    t=t*t;
    t.Display();
    t=t/t;
    t.Display();
    return 0;
}
