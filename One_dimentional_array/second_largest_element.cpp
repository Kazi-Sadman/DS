#include<iostream>
using namespace std;

void secondlargestElement(int *element, int sz)
{
    int largestElement = element[0];
    int secondLargest = INT_MIN;
    cout << "Check largest element :";
    for(int i = 0; i < sz; ++i)
    {
        if(element[i] > largestElement && secondLargest < largestElement)
        {
            secondLargest = largestElement;
            largestElement = element[i];
        }
        else if(element[i] < largestElement && element[i] > secondLargest)
        {
            secondLargest = element[i];
        }
    }
    cout  << largestElement << " " << secondLargest << endl;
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
    secondlargestElement(arr, sz);
}

