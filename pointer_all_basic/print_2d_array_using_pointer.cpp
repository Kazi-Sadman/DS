#include<iostream>
using namespace std;
int main()
{
    int row = 2, col = 2;
    int a[col][row] = {{1,2},{3,4}};

    int *p;

    for(p = &a[0][0]; p <= &a[row-1][col-1]; p++)
    {
        cout << *p << " ";
    }
}
