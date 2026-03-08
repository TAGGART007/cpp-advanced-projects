#include <iostream>
#include<iomanip>


using namespace std;
class basic_Detail {
public :
    string name[10],course,subject[5];
    int subnfmc[5];
    basic_Detail(){
    course="BCA";

    }
    void input(){
    for(int i=0;i<10;i++){
        cout<<"Name "<<" :";
        cin>>name[i];

    }
     for(int i=0;i<5;i++){
         cout<<"subject Name "<<" :";
        cin>>subject[i];
          cout<<"Max no of class "<<subject[i]<<" :";
        cin>>subnfmc[i];
     }


    }

};
class Eligblity: basic_Detail{
    public:
    int s[10][5],noc[5],noa[10][5];
    void inpute(){
        input();
        for(int j=0;j<10;j++){
            cout<<endl<<name[j];

        for(int i=0;i<5;i++){
        if(j==0){
        cout<<"No of class conducted on "<<subject[i]<<" :";
        cin>>noc[i];
        }
        cout<<"No of class attended on "<<subject[i]<<" :";
        cin>>noa[j][i];

        s[j][i]=cal(noa[j][i],noc[i]);
        }
        cout<<endl<<endl;
        }

    }
    float cal(int a,int c)
    {
    return (a*100/c);
    }
    void display(){

     for(int j=0;j<10;j++){
            cout<<endl<<name[j]<<"\t"<<course<<endl;
            cout<<setw(10)<<"subject name"<<setw(10)<<"conducted"<<setw(10)<<"attends"<<setw(10)<<"%"<<endl;
        for(int i=0;i<5;i++){
               cout<<setw(10)<<subject[i]<<setw(10)<<noc[i]<<setw(10)<<noa[j][i]<<setw(10)<<s[j][i]<<endl;

        }
    }

    }

}e;

int main()
{
  e.inpute();
  e.display();
    return 0;
}
