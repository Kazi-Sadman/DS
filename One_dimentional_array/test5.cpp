#include<iostream>
using namespace std;
int a = 10;
void Increment(int b[], int sz)
{
    cout << "b = " <<  b << endl;
    cout << "*B =" << *b << endl;
    for(int i = 0; i < sz;i++)
    {
       cout << *(b+i) <<  " ";

    }
}
int main()
{
   int a[3] = {1,2,4};
   int sz = sizeof(a)/sizeof(a[0]);
   cout << "address of array a =" << a << endl;
   cout << "* a =" << *a << endl;
   Increment(a,sz);
}
