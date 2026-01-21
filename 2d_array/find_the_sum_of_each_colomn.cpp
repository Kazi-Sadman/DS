#include<iostream >
using namespace std;
int main()
{
    int row = 2, col = 3;
    int m[row][col] = {{1,2,3},{4,5,6}};
     cout << endl << "transpose matrix is = " << endl;

    for(int i = 0; i < row; i++)
    {   int sumOfCol = 0;
        for(int j = 0; j < col; j++)
        {
            sumOfCol = sumOfCol + m[j][i];
        }
        cout << sumOfCol << " " << endl;

    }

}

