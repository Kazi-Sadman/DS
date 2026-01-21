#include<iostream>
using namespace std;
int main()
{
    int A [4][4] = {{1,2,3,4,},{5,6,7,8},{1,2,3,4},{5,6,7,8}};


    for(int row = 0; row < 4; row++)
    {
        for(int c = 0, d = 3; c < d; c++,d--)
        {
            int temp = A[row][c];
            A[row][c] = A[row][d];
            A[row][d] = temp;
        }
    }
    cout << "reversed matrix = " << endl;
    for(int row = 0; row < 4; row++)
    {
        for(int col = 0; col < 4; col++)
        {
           cout <<  A[row][col] << " ";
        }
        cout << endl;
    }



}


