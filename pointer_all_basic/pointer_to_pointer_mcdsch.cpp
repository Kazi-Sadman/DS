#include<iostream>
using namespace std;
int main()
{
    int x = 5; /// assume that address of x is 100
    int *p = &x; /// p = 100, assume that address of p is 200;
    *p = 6; ///now x = 6;

    int **q = &p; /// q = 200; assume that address of q is 300;
    int ***r = &q; /// r = 300; assume that address of r is 400;

    cout << "p = " << p << endl; /// 100, address of x
    cout << "*p = " << *p << endl; /// 6 , value of x
    cout << endl;
    cout << "q = " << q << endl; /// 200 address of p;
    cout << "*q = " << *q << endl; /// 100 address at p;
    cout << "*(*q) = " << *(*q) << endl;/// 6 value at address 100
    cout << endl;
    cout << "r = " << r << endl; /// 400 address of q
    cout << "*r = " << *r << endl; ///200 address of p
    cout <<"*(*r) = " << *(*r) << endl; ///100 address of x
    cout << "*(*(*r)) = " << *(*(*r))  << endl; /// 6 value of x

    *(*(*r))  = 10; /// now x = 10
    cout << "x = " << x << endl;

    **q = *p + 2; /// 10 + 2; 12 , now x = 12;
    cout << "x = " << x << endl;
}
