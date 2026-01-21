///leetcode 867
/// write a program to change the given n * n  matrix to its transpose
#include<iostream>
using namespace std;
int main()
{
    int row = 3, col = 3;
    int a[row][col] = {{1,2,3},{4,5,6}, {7,8,9}}; /// 2 * 3


    int transpose [col][row]; /// 3 * 2

    for(int i = 0; i < row; i++)
    {
        for(int j = 0; j < col; j++)
        {
             transpose[j][i]  = a[i][j];
        }

    }

     for(int i = 0; i < col; i++)
    {
        for(int j = 0; j < row; j++)
        {
            cout <<  transpose[i][j] << " ";
        }
        cout << endl;

    }
}
