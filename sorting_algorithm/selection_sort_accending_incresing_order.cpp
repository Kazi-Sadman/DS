#include<iostream>
using namespace std;
void selectionSort(int *arr, int sz)
{


    for(int i = 0; i < sz-1; ++i)
    {
        int iMin =  i;
        for(int j = i+1 ; j < sz; ++j)
        {
            if(arr[j] < arr[iMin])
            {
                 iMin = j;
            }
        }
        int temp = arr[i];
        arr[i] = arr[iMin];
        arr[iMin] = temp;

    }
}
void printArray(int *arr, int sz)
{
    for(int i = 0; i < sz; ++i)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
}
int main()
{
    int arr[] = {64, 34, 25, 12, 22, 11, 9};
    int sz = sizeof(arr)/sizeof(arr[0]);
    selectionSort(arr, sz);
    cout << "Sorted array is : \n";
    printArray(arr,sz);
}
