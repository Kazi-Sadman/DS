#include<iostream>
using namespace std;
int main()
{
    int x = 10; /// let address of x is 1000

    int *p1 = &x;  /// p1 = 1000
    int *p2 = &x;  /// p2 = 1000

    cout << "(*p2)++ = " <<(*p2)++ << endl; /// output 10 , x = 11
    cout << "*p1 = "  << *p1 << endl; /// output 11 , x = 11

    x = 60; /// x = 60

    int *p3 = p1; /// p3 = 1000
    cout << "++(*p2) = " << ++(*p2) << endl; ///output 61 x = 61
    cout << "*p2 = " << *p2 << endl; /// 61

    cout << "(*p1)++ = " << (*p1)++ << "  " << "++*p2 = " << ++*p2 <<  "  " << "(*p3)++ = " << (*p3)++ << endl;
}
