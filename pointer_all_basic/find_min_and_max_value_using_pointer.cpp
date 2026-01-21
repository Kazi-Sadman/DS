#include<iostream>
using namespace std;
void findLargeAndSmall(int *arr, int sz, int *large, int* small)
{
    *large = arr[0]; ///*(a+0)
    *small = INT_MAX;
    for(int i = 0; i < sz; i++)
    {
        if(arr[i] > *large)
        {
            *large = arr[i];
        }
        if(arr[i] < *small)
        {
            *small = arr[i];
        }
    }
}
int main()
{
    int a[5] = {3, 4, 5, 2, 7};

    int sz = sizeof(a)/sizeof(a[0]);

    int maximum,minimum;

    findLargeAndSmall(a,sz, &maximum, &minimum);

    cout << "maximum = " << maximum << " " << "minimum = " << minimum << endl;
}
