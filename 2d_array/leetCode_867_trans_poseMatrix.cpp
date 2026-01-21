///write a program to print the transpose of the matrix entered by user

#include<iostream >
using namespace std;
int main()
{
    int row = 2, col = 3;
    int m[row][col] = {{1,2,3},{4,5,6}};

    cout << "Current matrix is = " << endl;
    for(int i = 0; i < 2; i++)
    {
        for(int j = 0; j < 3; j++)
        {
            cout << m[i][j] << " ";
        }
        cout << endl;
    }

    cout << endl << "transpose matrix is = " << endl;
    for(int i = 0; i < col; i++)
    {
        for(int j = 0; j < row; j++)
        {
            cout << m[j][i] << " ";
        }
        cout<< endl;
    }

}
