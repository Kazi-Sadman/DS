#include<iostream>
using namespace std;
int main()
{
    int row = 3, col = 3;
    int a[row][col]= {{1,2,3},{4,5,6},{7,8,9}};

    cout << "Original matrix :" << endl;
     for(int i = 0; i < row; i++)
    {
        for(int j = 0; j < col; j++)
        {
            cout << a[i][j] << " ";
        }
        cout << endl;
    }
    /// here we transpose the same matrix
    for(int i = 0; i < row; i++)
    {
        for(int j = i; j < col; j++)
        {
            int temp = a[i][j];
            a[i][j] = a[j][i];
            a[j][i] = temp;
        }
    }
     cout << "Transpose matrix :" << endl;
    for(int i = 0; i < row; i++)
    {
        for(int j = 0; j < col; j++)
        {
            cout << a[i][j] << " ";
        }
        cout << endl;
    }
    /// here we reverse the same matrix

     for(int i = 0; i < row; i++)
    {
        int j = 0;
        int k = col -1;
        while(j < k)
        {
           int temp = a[i][j];
           a[i][j] = a[i][k] ;
           a[i][k] = temp;
           j++;
           k--;
        }

    }
    cout << "Reversed matrix / 90 rotate :" << endl;
    for(int i = 0; i < row; i++)
    {
        for(int j = 0; j < col; j++)
        {
            cout << a[i][j] << " ";
        }
        cout << endl;
    }

}
