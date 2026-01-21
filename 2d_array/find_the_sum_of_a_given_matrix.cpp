#include<iostream>
using namespace std;
int main()
{
    int m1[2][2] = {{1,2},{3,4}};
    int m2 [2][2] = {
                     {5,6},
                     {7,8}
                    };

    int sum = 0;
    for(int row = 0; row < 2; row++)
    {
        for(int col = 0; col < 2; col++)
        {
            sum = sum + m1[row][col] + m2[row][col];
        }
    }
    cout <<  "sum = " << sum << endl;
}
