#include<iostream>
using namespace std;
int *findMid(int *arr,int sz)  /// this function return the address
{
    return &arr[sz/2]; ///&arr[5/2]
}
int main()
{
    int a[] = {1, 2, 3, 4, 5};

    int sz = sizeof(a)/sizeof(a[0]);

    int *mid = findMid(a,sz);

    cout << "*mid = " << *mid << endl;
}
/*

    int *fun()
    {
        int i = 0;  /// don,t return this because after returning this
        return &i;        the function fun() is destroyed

    }
    int main()
    {
        int *p = fun();
        cout << *p << endl;
    }


*/
