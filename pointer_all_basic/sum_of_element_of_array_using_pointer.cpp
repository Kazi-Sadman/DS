#include<iostream>
using namespace std;
int main()
{
    int sz = 5;
    int a[sz] = {1, 2, 3, 4, 5};

    int *p;
    int sum = 0;
    for(p = &a[0]; p <= &a[sz-1]; p++)
    {
        sum = sum + *p;
    }
    cout << sum << endl;
}
