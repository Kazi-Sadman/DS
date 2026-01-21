///Given a matrix 'a' of dimension n*m and 2 coordinates (r1,c1) and (r2,c2). Return the sum
///of the rectangle from (r1,c1) to (r2,c2)

#include<iostream>
using namespace std;
int main()
{
    int a[4][3] = {{1,2,3},{4,5,6},{7,8,9},{1,2,3}};
    int r1,c1,r2,c2;
    cin >> r1 >> c1 >> r2 >> c2;

    int sum = 0;
    for(int i = r1; i <= r2; i++)
    {
        for(int j = c1; j <= c2; j++)
        {
            sum = sum + a[i][j];
        }
    }
    cout << sum  << endl;




}
