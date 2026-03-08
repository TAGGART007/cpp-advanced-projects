#include <iostream>

using namespace std;

int main()
{
    int yr,dt,mnt,cyr,cdt,cmnt,d,m,y;
    cout<<"Enter your date:";
    cin>>dt;
     cout<<"Enter your month:";
    cin>>mnt;
     cout<<"Enter your year:";
    cin>>yr;
     cout<<"Enter current date:";
    cin>>cdt;
     cout<<"Enter current month:";
    cin>>cmnt;
     cout<<"Enter current year:";
    cin>>cyr;
    y=(cyr-yr);
    if(cmnt>mnt)
    {
    m=cmnt-mnt;

    }
    else
    {
        if(mnt>=6)
        {
m=12-(mnt-cmnt);
y=y-1;

        }
        else{
            y=mnt-cmnt;
        }

    }

    if(dt<cdt)
       {

           d=cdt-dt;
       }
       else
        {
            int a;
            if(mnt%2==0)
            {
                a=30;

            }
            else
                {a=31;}
        d=a-(dt-cdt);
        }
        cout<<"Your Age is:"<<y<<"years"<<m<<"months"<<d<<"days";;
        return 0;
}
