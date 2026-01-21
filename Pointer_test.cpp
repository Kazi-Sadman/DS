#include<iostream>
using namespace std;
int main()
{
    int a = 10;

    int b = 20;

    int *p = &a;


    cout << "a = " << a << endl;
    cout << "&a = " << &a << endl;
    cout << "p = " << p << endl;
    cout << "&p = " << &p << endl;
    cout << "b = " << b << endl;
    cout << "b = " << &b << endl;
    cout << "*p = " << *p << endl;



    //cout << "a = " << a << endl;

   // *p = *p + 2; // 12 // a = 12
    cout << "*p  = " << *p  << endl; // 12
    cout << "a=" << a << endl;//12
    cout << "(*p)++ = " <<*p++ << endl;


    cout << ++(*p) << endl;
    cout << a << endl;
}
