/// sort an array int decreasing or decending order
#include<bits/stdc++.h>
using namespace std;
///
void bubbleSort(int *arr,int sz)
{
    bool swapped;
    for(int i = 0; i <= sz-2; ++i)
    {
        swapped = false;
        for(int j = 0;  j <= sz - i -2; ++j) ///j <= sz -2 if we put this condition then the sorted part of
        {                                ///the array is also checke. if we put j <= sz-i-2; then unsorted part not check
           if(arr[j] < arr[j+1])
           {
               /*int smaller = arr[j];
               arr[j] = arr[j+1];
               arr[j+1] = smaller;*/
               swap(arr[j],arr[j+1]);
               swapped = true;
           }
        }
        if(swapped == false)break; ///  If no two elements were swapped // or array is already sorted
                                    /// by inner loop, then break
    }
}
void printArray(int *arr,int sz)
{
    for(int i = 0; i < sz; ++i)cout << arr[i] << " ";
    cout << endl;
}

int main()
{
    int arr[] = {11,12,22,25,34,64, 90};
    int sz = sizeof(arr) / sizeof(arr[0]);
    bubbleSort(arr,sz);
    cout << "Sorted array: \n";
    printArray(arr,sz);
    return 0;
}

