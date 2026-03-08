#include <iostream>

using namespace std;
 class Stud{
      public :int age,mark;
              string name;

   void inpu()
   {
       cout<<"Enter the Student Name"<<endl;
       cin>>name;
        cout<<"Enter the age of the Student"<<endl;
       cin>>age;
        cout<<"Enter the marks"<<endl;
       cin>>mark;
       }
       void display()
       {
        cout<<"+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++"<<endl;
           cout<<"Name:"<<name<<endl;
           cout<<"Age:"<<age<<endl;
           cout<<"Marks:"<<mark<<endl;


       }

};
 int main()
{
    cout << "**************STUDENT MANAGEMENT************" << endl;
    Stud s;
    s.inpu();
    s.display();

    return 0;
}

