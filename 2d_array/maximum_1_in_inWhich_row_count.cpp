#include<iostream>
using namespace std;
int main()
{
    int a[3][4] = {{1,0,1,1},{0,1,0,1},{1,0,0,1}};

    int maxCnt = 0;
    int rowNum = 0;
    for(int i = 0; i  < 3; i++)
    {
        int cnt = 0;
        for(int j = 0; j <4 ; j++)
        {
            if(a[i][j] == 1)
            {
                cnt++;
            }
        }
        if(cnt > maxCnt)
        {
            maxCnt = cnt;
            rowNum = i;
        }
    }
    cout << maxCnt << endl;
    cout << rowNum << endl;
}
