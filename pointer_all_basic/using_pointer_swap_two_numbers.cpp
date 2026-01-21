#include<iostream>
using namespace std;
void Swap(int *num1, int *num2)
{
    int temp = *num1;
    *num1 = *num2;
    *num2 = temp;
}
int main()
{
    int a = 10, b = 5;
    cout << "Before swap = " << endl;
    cout << "a = " << a << " "  << "b = " << b << endl;
    Swap(&a,&b);

    cout << "after swap :" << endl;
    cout << "a = " << a << " " << "b = " << b << endl;
}
