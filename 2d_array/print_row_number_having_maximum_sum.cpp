///write a program to print the row number having maximum sum in a given matrix
#include<iostream>
using namespace std;
int main()
{
    int a[3][4] = {{1,2,3,1},{0,5,0,2},{0,9,0,3}};
    int maxSum = 0;
    int rowNumber = 0;
    for(int i = 0; i < 3; i++)
    {
        int sum = 0;
        for(int j = 0; j < 4; j++)
        {
            sum = sum + a[i][j];
            ///let 1st row  sum is maximum
        }
        if(sum > maxSum)
        {
            maxSum = sum;
            rowNumber = i;
        }

    }
    cout << maxSum << endl;
    cout << rowNumber << endl;

}


/*for(int i = 0; i < 3; i++)
    {
        int sum = 0;
        for(int j = 0; j < 4; j++)
        {
            sum = sum + a[i][j];
            ///let 1st row  sum is maximum
            if(i == 0)
            {
                maxSum = maxSum + a[i][j];
            }

        }
        if(sum > maxSum)
        {
            maxSum = sum;
            rowNumber = i;
        }

    }
*/
