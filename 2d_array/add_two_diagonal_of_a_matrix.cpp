#include<iostream>
using namespace std;
int main()
{
    int row = 3,col = 3;
    int a[row][col] = {{1,2,3,},{4,5,6},{7,8,9}};

    ///add the sum of main diagonal
    int sumOfmainDiagonal = 0;

    for(int i = 0, j = 0; i < row; i++, j++)
    {
        if(i == j)
        {
            sumOfmainDiagonal+= a[i][j];
        }
    }
    cout << "Main diagonal sum = " <<  sumOfmainDiagonal << endl;
    int middleOfTheRow = (row-1)/2;
    int middleOfTheCol = (col-1)/2;
    int sumOfsecondDiagonal = 0;
    /// add the sum of 2nd diagonal
    for(int i = 0, j = col-1; i < row; i++, j--)
    {
        ///row and coloumn is odd then we skip the middle of the array
        if(row % 2 != 0 && col%2 != 0)
        {
           if(i != middleOfTheRow && j  != middleOfTheCol)
           {
                sumOfsecondDiagonal+= a[i][j];
           }
        }
        else
        {
             sumOfsecondDiagonal+= a[i][j];
        }
    }
    cout << "sum of 2nd diagonal = " <<  sumOfsecondDiagonal << endl;
    cout << "total diagonal sum = " << sumOfmainDiagonal +  sumOfsecondDiagonal << endl;

}
