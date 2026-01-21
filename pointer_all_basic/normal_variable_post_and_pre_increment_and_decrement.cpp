#include<iostream>
using namespace std;
int main()
{
    int x = 10;
    cout << "x = " << x << endl; /// output 10 and x = 10;
    cout << " x+1 =  " << x+1 << endl; ///output 11 and x = 10;
    cout << "x = " <<  x << endl; ///output 10 and x = 10;
    cout << endl;
    cout << "++x = " <<  ++x << endl;///output 11 and x = 11;
    cout << "x = " << x  << endl; /// output 11 and  x = 11;
    cout << endl;
    cout << "x-1 = " << x-1 << endl; ///output 10 and x = 11;
    cout << "x = " << x << endl;
    cout << endl;
    cout << "--x = " << --x << endl; ///output 10 and x = 10;
    cout << "x = " << x <<  endl;///output 10 and x = 10
    ++x; /// x = 11
    cout << "x = " << x << endl;/// output 11 and x = 11

    x = x + 1; /// x = 12;
    cout << "x = x + 1 = " << x << endl;
    cout << "x++ = " << x++ << endl; ///output 12 but x = 13;
    cout << "x = " << x << endl; ///output 13 but x = 13;


}
