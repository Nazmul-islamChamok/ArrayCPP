#include<iostream>
#include<conio.h>
using namespace std;
int main()
{
    int n;
    float sum=0.0,average;
    cout<<"Enter the number of element: "<<endl;
    cin>>n;

    //Define an array to hold the elements
    float numbers[n];
    //input the numbers
    cout<<"Enter "<<n <<" numbers: "<<endl;
    for(int i=0;i<n;i++)
    {
        cout<<"Enter numbers " << i+1<<endl;
        cin>>numbers[i];
    }
    //calculate the sum of the numbers
    for(int i=0;i<n;i++)
    {
        sum = sum + numbers[i];
    }
    average=sum/n;
    //Display the sum and average
    cout<<"Sum of the numbers: "<<sum<<endl;
    cout<<"Average of the numbers: "<<average;
    return 0;
}
