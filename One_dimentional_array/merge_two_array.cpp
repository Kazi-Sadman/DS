#include<iostream>
using namespace std;
int main()
{
    int sz1 = 5;
    int sz2 = 8;
    int a1[sz1] = {10,20,30,40,50};
    int a2[sz2] = {1,2,3,4,5,6,7,8};


    int mergeArray [sz1+sz2];

    for(int i = 0; i < sz1; i++)
    {
        mergeArray[i] = a1[i];
        cout << mergeArray[i] << " ";
    }
    cout << endl;
    for(int i = sz1,j = 0; i < 13; i++,j++)
    {
        mergeArray[i] = a2[j];
        cout << mergeArray[i] << " ";
    }
    cout << endl;

    for(int i = (sz1+sz2)-1; i >= 0; i--)
    {
        cout << mergeArray[i] << " ";
    }

}
