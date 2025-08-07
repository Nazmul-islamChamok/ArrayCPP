#include<iostream>
#include<conio.h>
using namespace std;
double getTotal(double prices[],int size);//function dec
int main()
{
    double prices[]={48,76.89,15.05,9.99};
    int size= sizeof(prices)/sizeof(prices[0]);
    double total=getTotal(prices,size);

    cout<<"$ "<<total;
    return 0;
}
double getTotal(double prices[],int size)//function defination
{
  double total=0;
  for(int i=0;i<size;i++)
{
    total=total + prices[i];
}
  return total;
}
