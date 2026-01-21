#include<iostream>
using namespace std;
int main()
{
    int arr[4] = {1, 2, 3, 4};

    int *p = &arr[0];
    cout << "arr = " << arr << endl;
    cout << "&arr[0] = " << &arr[0] << endl;
    cout << "p = " << p << endl;
    cout << endl;

    cout << "*(p+0) = " <<*(p+0) << endl;
    cout << "arr[0] = " << arr[0] << endl;
    cout << endl;
    cout << "*(p+1) = " <<*(p+1) << endl;
    cout << "arr[1] = " << arr[1] << endl;
    cout << endl;

    cout << "*p+2 = " << *p+2 << endl; ///output 1+2 = 3, arr[0] = 1
    cout << "arr[0] + 2 = " << arr[0]+2 << endl; /// 3  but arr[0] = 1 still                                  ///now arr[0] = 3
    cout << endl;
    cout << "arr[0] = " << arr[0] << endl;

    *p = *p+2;
    cout << "*p = *p + 2 = " << *p << endl;
    cout << "arr[0] = " << arr[0] << endl;
     /// arr[0] = 3;
     cout << endl;

     cout << "++(*P) = " <<++(*p) << endl; /// arr[0] = 4
     cout << "arr[0] = " <<  arr[0] << endl;
    cout << endl;
    cout << "arr[2] = " <<arr[2] << endl; /// output 3
    cout << "*(p+2)+1 =  " << *(p+2) + 1 <<endl;///output 4 but arr[2] = 3
    cout << "arr[2] = " <<arr[2] << endl;///output 3
    cout << endl;
    cout << "++*(p+2) = " << ++*(p+2) << endl; /// output 4 and arr[2] = 4
    cout << "arr[2] = " << arr[2] <<endl; ///output 4


}
