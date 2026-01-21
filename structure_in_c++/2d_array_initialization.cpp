#include<bits/stdc++.h>
using namespace std;
int main()
{
    int arr[3][3] = {(1,2,4),(2,6,7),(3,5,8)};

    for(int i = 0; i < 3; i++)
    {
        for(int j = 0;  j < 3; j++)
        {
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }
    return 0;
}
