#include<iostream>
using namespace std;
int main()
{
    int x = 10;
    int *p1 = &x;
    int *p2 = &x;
    cout << "(*p2)++ = " <<(*p2)++ << endl;/// 10
    cout << "*p1 = " << *p1 << endl; /// 11

    cout << "x = " << x << endl; /// 11
    x = 60;
    int *p3 = p1; /// 100

    cout << "++(*p1) = "<< ++(*p1) << endl;/// 61  x = 63             x = 63
    cout << "*p2 = "<< *p2 << endl; // 61

    cout << "*(p1)++  = "  << (*p1)++ << "  " << "++*p2 = " << ++*p2 << "  " << " (*p3)++ =  "  <<(*p3)++ << endl;
    cout << x << endl;
    return 0;

}
