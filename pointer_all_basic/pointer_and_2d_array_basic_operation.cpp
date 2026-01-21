#include<iostream>
using namespace std;
int main()
{
    int a[2][2] = {{1,2},{3,4}};

    cout << "a = " << a << endl; /// 1000 stating address of first row
    cout << "*a = " << *a << endl; ///1000 starting address of first row element a[0][0]
    cout << "&a[0][0] = " << &a[0][0] << endl;///1000 1000 starting address of first row element a[0][0]

    cout << endl;

    cout << "a+1 = " << a+1 << endl;///1008 stating address of second row
    cout << "*(a+1) = "  << *(a+1) << endl; /// 1008 stating address of second row,s first element a[1][0]
    cout << "&a[1][0] = " << &a[1][0] << endl;///1008 stating address of second row,s first element a[1][0]
    cout << endl;

    cout << "*(*a) = " << *(*a) << endl; /// 1 value of the index a[0][0]
    cout << "a[0][0] = " << a[0][0] << endl; /// 1
    cout << endl;

    cout << "**a = " << **a << endl; ///1 value at 1000 address
    cout << "*(*a) = " << *(*a) << endl; ///1 value at 1000 address
    cout << "*(*(a+0)) = " << *(*(a+0)) << endl; ///1 value at 1000 address
    cout << "*(&a[0][0]) = " << *(&a[0][0]) << endl; ///1 value at 1000 address
    cout << endl;

    cout << "(a+1) = " << (a+1) << endl; ///1008
    cout << "*(a+1) = " << *(a+1) << endl; /// 1008
    cout << "**(a+1) = " << **(a+1) << endl;///3 value at 1008
    cout << "*(*(a+1)) = " << *(*(a+1)) << endl;///3 value at 1008
    cout << endl;
    cout << "*(a+1)+1 = " << *(a+1)+1 << endl; /// 1012
    cout << "*(*(a+1)+1) = " << *(*(a+1)+1) << endl; ///4  a[1][1]
}
