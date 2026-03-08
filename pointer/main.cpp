#include <iostream>

using namespace std;

int main()
{
  int a=101;
  int b=202;
  int c=303;
  int *num1 ,*num2,*num3;
  num1=&a;
  num2=&b;
  num3=&c;
  int total;
  cout<<*num1<<endl<<*num2<<endl<<*num3<<endl;
  total =*num1+*num2+*num3;
  cout<<"total:"<<total<<endl;
  cout<<"++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++"<<endl;
  int d=10;
  int e =20;
  int *m,*n;
  m=&d;
  n=&e;
  cout<<"E="<<*m<<endl;
  cout<<"D="<<*n<<endl;


    return 0;
}
