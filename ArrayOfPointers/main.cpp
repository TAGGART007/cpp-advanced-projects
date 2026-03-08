#include <iostream>

using namespace std;

int main()
{
    cout <<"+++++++++++++++++++++++++++++++++++++++++++++++++++++++++ARRAY OF POINTERS+++++++++++++++++++++++++++++++++++++++++++++++++++++++" << endl;
    int number[3]={10,20,30};
    int *ptr[3];
    for(int i=0; i<3;i++)
    {
    ptr[i] =&number[i];
    }
    for(int i =0;i<3;,i++)
    {
     cout<<"Values of numbers[ "<<i<<" ] =";
     cout<<*ptr[i]<<endl;

    }
    return 0;
}

