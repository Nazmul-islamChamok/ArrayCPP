#include<iostream>
#include<conio.h>
using namespace  std;
struct result
{
    int rno,mrks[5];
    char nm;
}res;

int main()
{
    int i,total=0;
    cout<<"Enter Roll Number: "<<endl;
    cin>>res.rno;
    cout<<"Enter Marks of 3 Subjects: "<<endl;
    for(i=0;i<3;i++)
    {
        cin>>res.mrks[i];
        total=total+res.mrks[i];
    }
    cout<<"Roll Number: "<<res.rno<<endl;
    cout<<"Marks are: "<<endl;
    for(i=0;i<3;i++)
    {
        cout<<res.mrks[i]<<" "<<endl;
    }
    cout<<"Total is: "<<total;
    getch();

}
