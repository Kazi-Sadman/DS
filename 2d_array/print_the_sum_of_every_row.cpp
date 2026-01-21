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

        }
          cout << "sum is = " << sum  << "  row num = " << i << endl;
    }
}


