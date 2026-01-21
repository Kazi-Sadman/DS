#include<iostream>
using namespace std;
void increment(int *a)
{
    *a = *a + 1;
}
int main()
{
     int a = 10;
     cout << "Before increment a = " << endl;
     cout << "a = " << a << endl;
     increment(&a);
     cout << "After increment value of a :" << endl;
     cout << " a = " << a << endl;
}
