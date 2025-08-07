#include<iostream>
using namespace std;
int main(){


    int num[][3]={{1,2,3},
                     {4,5,6},
                     {7,8,9}};
      int rows=sizeof(num)/sizeof(num[0]);
      int columns=sizeof(num[0])/sizeof(num[0][0]);
      for(int i=0;i<rows;i++)
      {
          for(int j=0;j<columns;j++)
          {
              cout<<num[i][j]<<" ";
          }
          cout<<endl;
      }


    return 0;
}
