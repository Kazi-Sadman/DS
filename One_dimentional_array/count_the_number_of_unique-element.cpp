#include<bits/stdc++.h>
using namespace std;
int main()
{
    int sz; cin >> sz;

    int a[sz];

    for(int i = 0; i < sz; i++)
    {
        cout << "Enter the numbe : " << endl;
        cin >> a[i];
    }
    sort(a,a+sz);
    int cnt = 1;
    for(int i = 0; i < sz -1; i++)
    {
        if(a[i] != a[i+1])
        {
            cnt++;
        }
    }
    cout << cnt << endl;
}
///O(logn) + O(n) = O(n)
