#include <iostream>
using namespace std;
int main()
{
    int m1,m2,m3,m4,m5,total,rollno;
    float per;
    string name;
    cin>>name>>rollno>>m1>>m2>>m3>>m4>>m5;
    total=m1+m2+m3+m4+m5;
    per=total/5;
     cout<<"total="<<total<<endl;
    cout<<"per="<<per<<endl;
    if(per>=90)
    {
        cout<<"grade A="<<endl;
    }
    else if(per>=80)
    {
        cout<<"grade B="<<endl;
    }
    else if(per>=70)
    {
        cout<<"grade C="<<endl;
    }
    else if(per>=60)
    {
        cout<<"grade D="<<endl;
    }
    else 
    {
        cout<<"grade F="<<endl;
    }
    if(per>=33)
    {
        cout<<"pass=";
    }
    else
    {
        cout<<"fail";
    }
    return 0;
}