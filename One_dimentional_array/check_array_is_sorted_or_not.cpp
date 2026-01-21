#include<iostream>
using namespace std;
bool isSorted(int *check, int sz)
{
    for(int i = 0; i < sz-1; i++)
    {
        if(check[i] <= check[i+1])
        {

        }
        else
        {
            return false;
        }
    }
    return true;
}
int main()
{
    int sz;
    cin >> sz;

    int a[sz];

    for(int i = 0; i < sz; i++)
    {
        cout << "Enter the element: ";
        cin >> a[i];
    }
    bool flag = isSorted(a, sz);
    if(flag == 1)cout <<"sorted" << endl;
    else cout << "Not" << endl;
}
