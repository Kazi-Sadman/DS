//algorithm
#include<iostream>
using namespace std;
int main()
{
     int A [4][4] = {{1,2,3,4,},{5,6,7,8},{1,2,3,4},{5,6,7,8}};

     cout << "Original matrix is = " << endl;
     for(int i = 0; i < 4; i++)
     {
         for(int j = 0; j < 4; j++)
         {
             cout <<  A[i][j] << " ";

         }
         cout << endl;
     }


     for(int i = 0; i < 4; i++)
     {
         for(int j = i; j < 4; j++)
         {
             int temp = A[i][j];
             A[i][j] = A[j][i];
             A[j][i] = temp;
         }
     }

     cout << "traspose matrix is = " << endl;
     for(int i = 0; i < 4; i++)
     {
         for(int j = 0; j < 4; j++)
         {
            cout << A[i][j] << " ";
         }
         cout << endl;
     }


}
