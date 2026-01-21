#include<iostream>
using namespace std;
/*void printHelloWorld()
{
    cout << "Hello World\n";
}
int* Add(int* a, int* b)
{
    int c = (*a) + (*b);
    return &c;
}
int main()
{
    int a = 2, b = 4;
    int *ptr = Add(&a,&b); /// call by reference
    printHelloWorld();
    cout << "Sum = " << *ptr << endl;
}
*/
void printHelloWorld()
{
    cout << "Hello World\n";
}
int* Add(int* a, int* b)
{
    int *c = new int; /// int *c = (int*)malloc(sizeof(int));
    *c = (*a) + (*b);
    return c;
}
int main()
{
    int a = 2, b = 4;
    int *ptr = Add(&a,&b); /// call by reference
    printHelloWorld();
    cout << "Sum = " << *ptr << endl;
}
