#include<iostream>
using namespace std;
void secondSmallest(int *a, int sz)
{
    int smallest = a[0];
    int secSmallest = INT_MAX ;

    cout <<"Find smallest " << endl;
    for(int i = 0; i < sz; i++)
    {
        if(a[i] < smallest)
        {
            smallest = a[i];
        }
    }
    cout << "Find second Smallest : " << endl;
    for(int i = 0; i < sz; i++)
    {
        if(a[i] < secSmallest && a[i] > smallest)
        {
            secSmallest = a[i];
        }
    }
    cout << smallest << " " << secSmallest << endl;
}
int main()
{
    int sz; cin >> sz;
    int a[sz];

    for(int i = 0; i < sz; i++)
    {
        cout << "Enter the element :" << endl;
        cin >> a[i];
    }
    secondSmallest(a,sz);
}
///o(2n) complexity
