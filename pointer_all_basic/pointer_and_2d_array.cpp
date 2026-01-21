#include<iostream>
using namespace std;
int main()
{
    int row = 2, col = 2;
    int a[row][col] = {{1,2},{3,4}};

    cout << "a = " << a << endl; ///1000 starting address of first 1d array
    cout << "*a = " << *a << endl; /// 1000
    cout << "*(a+0)  = " << *(a+0) << endl; /// 1000
    cout << "a[0] = " <<a[0] << endl;/// 1000
    cout << "&a[0][0] = " << &a[0][0] << endl;
    cout << endl;
    cout << "a[0][0] = " << a[0][0] << endl; /// 1
    cout << "**a = " << **a << endl; /// 1 /// *(*a)
    cout << endl;
    cout << "a+1 = " << a + 1 << endl; /// 1008 starting address of 2nd 1d array

    cout << "*(a+1) = " << *(a+1) << endl; ///1008
    cout << "a[1] = " << a[1] << endl; /// 10008
    cout << endl;

    cout << "**(a+1) = " << **(a+1) << endl; /// 2 a[1][0] = 3

    cout << endl;

}
