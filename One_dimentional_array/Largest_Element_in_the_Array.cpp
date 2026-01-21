#include<iostream>
using namespace std;

void largestElement(int *element, int sz)
{
    int largestElement = element[0];
    cout << "Check largest element :";
    for(int i = 0; i < sz; ++i)
    {
        if(element[i] > largestElement)
        {
            largestElement = element[i];
        }
    }
    cout  << largestElement;
}
int main()
{
    int arr[6];

    for(int i = 0; i < 6; ++i)
    {
        cout << "Enter the Number :" << endl;
        cin >> arr[i];
    }
    int sz = sizeof(arr)/sizeof(arr[0]);
    largestElement(arr, sz);
}
