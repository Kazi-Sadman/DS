///Leedcode 48
/// write a program to rotate a matrix 90 clockwise

#include<iostream>

using namespace std;
int main()
{
    int row = 3, col = 3;
    int original [row][col]  = {{1,2,3},{4,5,6},{7,8,9}};

    int transpose [row][col];

    int reverseMat[row][col]; ///90 rotate matrix
    for(int i = 0; i < row; i++)
    {
        for(int j = 0;  j < col; j++)
        {
            transpose[j][i] = original[i][j];
        }
    }

    cout << "Transpose matrix = " << endl;
    for(int i = 0; i < row; i++)
    {
        for(int j = 0;  j < col; j++)
        {
            cout << transpose[i][j] << " ";
        }
        cout << endl;
    }
    cout << "90 rotate or reversed matrix" << endl;
     for(int i = 0; i < row; i++)
    {
        for(int j =col-1,k = 0;  j >= 0; j--, k++)
        {
             reverseMat[i][k] = transpose[i][j];
        }

    }
     for(int i = 0; i < row; i++)
    {
        for(int j = 0;  j < col; j++)
        {
             cout << reverseMat[i][j] << " ";
        }
        cout << endl;
    }

}
